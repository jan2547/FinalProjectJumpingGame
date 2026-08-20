//
// Created by Pornchanok Nomrawi on 5/22/25.
//

#include "JumpingGame.h"
#include "src/Manager.h"
#include "src/Fontmanager.h"
#include <SFML/Graphics.hpp>
#include<iostream>
#include "src/AnimatedSprite.h"
#include "src/TextureManager.h"
#include "src/Rectangle.h"
#include"src/ObstacleManager.h"
#include "src/Player.h"
#include "src/Colision.h"
#include "src/Score.h"
#include <map>
#include"BackgroundManager.h"
#include"Menu.h"

std::string hash(sf::IntRect rect) {
    return std::to_string(rect.position.x) + " " + std::to_string(rect.position.y);
}
sf::Image getImage(const sf::Sprite& sprite, sf::IntRect rect) {

    sf::Image image = sprite.getTexture().copyToImage();
    // std::cout << image.getSize().x << " " << image.getSize().y << std::endl;
    sf::Image newImage((sf::Vector2u)rect.size, sf::Color::White);
    newImage.copy(image, {0, 0}, rect, false);
    return newImage;
}


void JumpingGame::run()
{
    sf::RenderWindow window(sf::VideoMode({720u,420},32), "Jumping Game");
    window.setFramerateLimit(60);

    bool waitingForInput = true;
    int selectedChar = 0;
    bool isPressEnter=false;
    bool isGameOver=false;


    //font and texture
    FontManager fontManager;
    TextureManager textureManager;
    //player setting
    Player Player1(textureManager.getData(CHAR1), 3, 9, {45.f, 227.f}, 227.f);
    Player Player2(textureManager.getData(CHAR2), 2, 9, {45.f, 132.f}, 132.f);

    //all element in first window, start and play again text
    Menu menu(fontManager,textureManager);

    //score
    Score score(fontManager.getData(ROBOTO), {20.f, 10.f});

    //ground and obstacle
    Rectangle Ground1({720.f, 40.f}, {0.f, 380.f}, sf::Color(139, 69, 19));
    Rectangle Ground2({720.f, 40.f}, {720.f, 380.f}, sf::Color(139, 69, 19));
    ObstacleManager obstacleManager(textureManager);

    //background in second wndow
    BackgroundManager backgroundManager( textureManager.getData(SKY),
    textureManager.getData(MOUNTAIN), textureManager.getData(CLOUD));

    //speed
    sf::Clock speedClock;
    float ObstacleSpeed = 4.f;
    float GroundSpeed = 4.f;

    // Load Player1's image frames into map
    std::unordered_map<std::string, sf::Image> images;
    sf::IntRect rect = Player1.getTextureRect();
    for (int i = 0; i<3; i++) {
        for (int j=0; j<9; j++) {
            sf::Sprite sprite(textureManager.getData(CHAR1));
            rect.position.y = i * rect.size.y;
            rect.position.x = j * rect.size.x;
            images[hash(rect)] = getImage(sprite, rect);
        }
    }

    // Load Player2's image frames into map
    sf::IntRect rect2 = Player2.getTextureRect();
    for (int i = 0; i<3; i++) {
        for (int j=0; j<9; j++) {
            sf::Sprite sprite(textureManager.getData(CHAR2));
            rect2.position.y = i * rect2.size.y;
            rect2.position.x = j * rect2.size.x;
            images[hash(rect2)] = getImage(sprite, rect2);
        }
    }

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->getIf<sf::Event::Closed>())
            {
                window.close();
            }
        }

        // first window - waiting user to choose char
        if (waitingForInput)
        {
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1))
            {
                selectedChar = 1;
                waitingForInput = false;
            }
            else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2))
            {
                selectedChar = 2;
                waitingForInput = false;
            }
        }

        //  if the char is selected and game not start yet
        if (waitingForInput==false&&isGameOver==false)
        {
            // check if enter pressed
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Enter))
                isPressEnter=true;


            //everything start to move only when press enter
            if (isPressEnter==true)
            {
                // first char logic
                if (selectedChar==1)
                {
                    Player1.handleInput(); //handle space bar to jump
                    Player1.update(); // vertical movement(while jumping)
                    score.update();//add score

                    // Collision check for Player1
                    for (auto& obs : obstacleManager.getObstacles()) //loop through obstacle
                    {
                        //check if the player's hitbox overlaps with the obstacle's hitbox.
                        if (Colision::PixelPerfectCollision(Player1, obs, images[hash(Player1.getTextureRect())], obs.getTexture().copyToImage()))
                        {
                            isGameOver=true; // game over
                        }
                    }
                }
                else if (selectedChar==2) //second char logic
                {
                    //same as above
                    Player2.handleInput();
                    Player2.update();
                    score.update();
                    for (auto& obs : obstacleManager.getObstacles())
                    {
                        if (Colision::PixelPerfectCollision(Player2, obs, images[hash(Player2.getTextureRect())], obs.getTexture().copyToImage()))
                        {
                            isGameOver=true;
                        }
                    }
                }

                // add speed every 10 second for ground and obstacle
                if (speedClock.getElapsedTime().asSeconds() >= 10.f)
                {
                    GroundSpeed += 0.5f;
                    ObstacleSpeed += 0.5f;
                    speedClock.restart();
                }
                // moving ground here
                // loop each ground piece back to the right if it goes off-screen left screen
                if (Ground1.getPosition().x + Ground1.getSize().x <= 0)
                    Ground1.setPosition({Ground2.getPosition().x + Ground2.getSize().x, Ground1.getPosition().y});
                if (Ground2.getPosition().x + Ground2.getSize().x <= 0)
                    Ground2.setPosition({Ground1.getPosition().x + Ground1.getSize().x, Ground2.getPosition().y});

                // moving & setting clouds/mountain/sky hereeeeeeeee
                backgroundManager.update();

                //add obstacle
                obstacleManager.update(ObstacleSpeed);
            }
        }

        ///////////////////////////drawing///////////////////////////////////
        window.clear(sf::Color::White);

        //if still in the first window
        if (waitingForInput==true)
        {
            menu.draw(window);// draw all element on first window
        }
        else // second window
        {
            //background
            backgroundManager.draw(window);

            // draw character
            if (selectedChar == 1)
                Player1.draw(window);
            else if (selectedChar == 2)
                Player2.draw(window);

            // draw ground, obstacles, score, etc.
            window.draw(Ground1);
            window.draw(Ground2);
            obstacleManager.draw(window);
            score.draw(window);
            //draw start game
            if (isPressEnter==false)
                menu.drawStart(window);
        }

        //if game over, ask to play again, reset everything, and go back to first window
        if (isGameOver==true)
        {
            //draw ask to play again
            menu.drawPlayAgain( window);

            //if enter = play again
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Enter))
            {
                // reset player
                if (selectedChar == 1)
                    Player1.setPosition({45.f, 227.f});
                else if (selectedChar == 2)
                    Player2.setPosition({45.f, 132.f});

                // reset ground
                Ground1.setPosition({0.f, 380.f});
                Ground2.setPosition({720.f, 380.f});

                //reset background
                backgroundManager.reset();

                // reset score and obstacles
                score.reset();
                obstacleManager.resetAll();
                //reset speed
                speedClock.restart();
                GroundSpeed = 4.f;
                ObstacleSpeed = 4.f;

                //reset status
                isGameOver = false;
                isPressEnter = false;
                waitingForInput = true; // go back to character select
            }
        }
            window.display();
    }







}

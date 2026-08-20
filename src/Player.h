//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#ifndef PLAYER_H
#define PLAYER_H
#include <SFML/Graphics.hpp>
#include "AnimatedSprite.h"

//jumping, animation row switching, and collision checking:
class Player : public AnimatedSprite
{
    private:

    float _velocityY; // vertical speed for jump/fall
    bool _isJumping; // true when in jump or fall
    float _gravity; // acceleration downwards
    float _jumpStrength; // how strong the jump is
    float _groundY; // Y position of the ground

    public:
    Player(const sf::Texture& texture, int rows, int cols, sf::Vector2f startPos, float groundY);

    void update(); // move and apply gravity
    void draw(sf::RenderWindow& window); // draw the player
    void handleInput(); // check for spacebar and jump
    sf::FloatRect getBounds() const; // for collision
    bool isJumping() const;

};



#endif //PLAYER_H

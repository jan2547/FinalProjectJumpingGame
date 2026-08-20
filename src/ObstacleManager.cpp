//
// Created by Pornchanok Nomrawi on 5/30/25.
//

#include "ObstacleManager.h"

// Constructor
ObstacleManager::ObstacleManager(TextureManager&textM)
    :_textureManager(textM)
{
    // seed generator
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    _spawnClock.restart();// start the clock for spawning obstacles
}

Obstacle ObstacleManager::createRandomObstacle()
{
    int r = rand() % 4; //random for 4 item for now
    sf::Vector2f pos(800.f, 272.f);
    switch (r)
    {
        case 0: return  Obstacle(_textureManager.getData(CACTUS),pos);
        case 1: return Obstacle(_textureManager.getData(SNAKE),pos);
        case 2: return   Obstacle(_textureManager.getData(TURTLE),pos);
        case 3: return Obstacle(_textureManager.getData(ROCK),pos);
        default: return Obstacle(_textureManager.getData(ROCK),pos);
    }

}

// called every frame to update obstacle positions and spawn new ones
void ObstacleManager::update(float speed)
{
    // increase difficulty every 10 seconds (decrease spawn interval)
    if (_difficultyClock.getElapsedTime().asSeconds() >= 10.f)
    {
        // reduce the time between spawns by 0.2 seconds, but don't go below 1 second
        _spawnInterval = std::max(1.0f, _spawnInterval - 0.2f);

        // restart the difficulty timer to count another 10 seconds
        _difficultyClock.restart();
    }

    // spawn a new obstacle if interval passed
    if (_spawnClock.getElapsedTime().asSeconds() > _spawnInterval)
    {
        // create a new obstacle
        Obstacle newObstacle = createRandomObstacle();

        // add it to the list of current obstacles
        _obstacles.push_back(newObstacle);

        // restart the spawn clock
        _spawnClock.restart();
    }

    // move all obstacles
    for (int i = 0; i < _obstacles.size(); ++i)
    {
        // move each obstacle leftward based on the current speed
        _obstacles[i].move({-speed, 0.f});
    }

    // remove off-screen obstacles
    for (int i = 0; i < _obstacles.size(); )
    {
        // calculate the right edge of the obstacle
        float rightEdge = _obstacles[i].getPosition().x + _obstacles[i].getTexture().getSize().x;

        // if it has moved off the screen to the left, remove it
        if (rightEdge < 0.f)
        {
            _obstacles.erase(_obstacles.begin() + i); // delete obstacle at i index
            // don't increment i if we erase
        }
        else
        {
            ++i; // only increment if not erasing
        }
    }
}
// draw all current obstacles to the window
void ObstacleManager::draw(sf::RenderWindow& window) const
{
    for (auto& obs : _obstacles)
        window.draw(obs);
}
// return a reference to the list of obstacles
const std::vector<Obstacle>& ObstacleManager::getObstacles() const
{
    return _obstacles;
}
void ObstacleManager::resetAll()

{
    _obstacles.clear();
    _spawnClock.restart(); //restart spawn timer
    _difficultyClock.restart();//restart difficulty timer
    _spawnInterval = 3.0f;//reset to initial interval
}

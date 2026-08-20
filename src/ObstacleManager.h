//
// Created by Pornchanok Nomrawi on 5/30/25.
//

#ifndef OBSTACLEMANAGER_H
#define OBSTACLEMANAGER_H

#include <vector>
#include "Rectangle.h"
#include <cstdlib>
#include <cmath>
#include "TextureManager.h"
#include "Obstacle.h"

class ObstacleManager
{
    private:
    std::vector<Obstacle> _obstacles; // store all active obstacle rectangles on screen
    sf::Clock _spawnClock; //control the time between spawning new obstacles
    TextureManager _textureManager;
    Obstacle createRandomObstacle();
    float _spawnInterval = 3.0f; // initial spawn time
    sf::Clock _difficultyClock; //tracks 10s intervals

    public:
    ObstacleManager(TextureManager &textM);
    void update(float speed);//moves and manages the obstacle list
    void draw(sf::RenderWindow& window) const; // draw obstacle
    const std::vector<Obstacle>& getObstacles() const; // getter, return the current list of obstacles ***might use later
    void resetAll();
};



#endif //OBSTACLEMANAGER_H

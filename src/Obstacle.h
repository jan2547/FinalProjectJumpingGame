//
// Created by Pornchanok Nomrawi on 6/3/25.
//

#ifndef OBSTACLE_H
#define OBSTACLE_H

#include "TextureManager.h"
#include "SFML/Graphics/Sprite.hpp"

class Obstacle: public sf::Sprite
{
    public:
    Obstacle(const sf::Texture& texture,sf::Vector2f position);
    sf::FloatRect getBounds() const;
    void getSize();
};



#endif //OBSTACLE_H

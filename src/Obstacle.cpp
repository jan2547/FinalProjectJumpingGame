//
// Created by Pornchanok Nomrawi on 6/3/25.
//

#include "Obstacle.h"

Obstacle::Obstacle(const sf::Texture &texture, sf::Vector2f position)
    :sf::Sprite(texture)
{
    setPosition(position);
}

sf::FloatRect Obstacle::getBounds() const
{
    return getGlobalBounds();
}

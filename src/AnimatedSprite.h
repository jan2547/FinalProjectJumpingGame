//
// Created by Pornchanok Nomrawi on 5/27/25.
//

#ifndef ANIMATEDSPRITE_H
#define ANIMATEDSPRITE_H
#include "SFML/Graphics.hpp"
#include <SFML/System/Clock.hpp>


class AnimatedSprite :public sf::Sprite
{
    sf::Clock _clock;
    sf::IntRect _intRect;
    int _rows, _cols;
    int _currentRow = 0;


    public:
    AnimatedSprite(const sf::Texture& texture, int rows, int cols);
    void animate();// animate current row
    void setRow(int row); // switch to a specific row (e.g., jumping)
    // void handleEvent();
    int getCurrentRow() const ;
};



#endif //ANIMATEDSPRITE_H

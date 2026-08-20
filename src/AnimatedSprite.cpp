//
// Created by Pornchanok Nomrawi on 5/27/25.
//

#include "AnimatedSprite.h"

#include <MacTypes.h>

AnimatedSprite::AnimatedSprite(const sf::Texture &texture, int rows, int cols)
: sf::Sprite(texture), _rows(rows), _cols(cols),_currentRow(0)
{
    _intRect.size.x = std::round(texture.getSize().x/_cols) + 1 ;
    _intRect.size.y = texture.getSize().y/_rows;
    // setTexture(texture);
    setTextureRect(_intRect);

}

void AnimatedSprite::animate()
{
    //handleEvent();
    if (_clock.getElapsedTime().asMilliseconds() > 250)
    {
        int frameWidth = _intRect.size.x;
        int framesPerRow = _cols;

        // calculate the total width of the current row
        int rowWidth = frameWidth * framesPerRow;

        // move to next frame in the current row
        if (_intRect.position.x + frameWidth >= rowWidth)
            _intRect.position.x = 0;
        else
            _intRect.position.x += frameWidth;

        _clock.restart();
        setTextureRect(_intRect);
    }
}

void AnimatedSprite::setRow(int row)
{
    _currentRow = row;
    _intRect.position.y = row * _intRect.size.y;
    _intRect.position.x = 0;
    setTextureRect(_intRect);
}

int AnimatedSprite::getCurrentRow() const
{
     return _currentRow;
}


// void AnimatedSprite::handleEvent()
// {
//     if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space))
//     {
//         // Switch to the jump row (e.g. row 1)
//         _intRect.position.y = 1 * _intRect.size.y;
//         setTextureRect(_intRect);
//     }
//     else
//     {
//         // Default to run row (e.g. row 0)
//         _intRect.position.y = 0;
//         setTextureRect(_intRect);
//     }
// }

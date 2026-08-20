//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#ifndef SCORE_H
#define SCORE_H
#include <SFML/Graphics.hpp>
#include <sstream>

#include "Fontmanager.h"

class Score :public FontManager
{
private:
    int _score = 0;
    sf::Clock _timer;
    sf::Text _text;
    int _multiplier = 1;

public:
    Score(const sf::Font& font, sf::Vector2f position);
    void update(); // increase score if 2 seconds passed
    void draw(sf::RenderWindow& window);
    int getValue() const;
    void reset();
};



#endif //SCORE_H

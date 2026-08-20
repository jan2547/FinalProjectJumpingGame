//
// Created by Pornchanok Nomrawi on 5/30/25.
//

#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "../cmake-build-debug/_deps/sfml-src/include/SFML/Graphics.hpp"



class Rectangle : public sf::RectangleShape
{
    public:

        Rectangle(sf::Vector2f size, sf::Vector2f position, sf::Color color = sf::Color::White);

};



#endif //RECTANGLE_H

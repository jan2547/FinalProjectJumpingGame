//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#ifndef COLISION_H
#define COLISION_H
#include <SFML/Graphics.hpp>
class Colision
{
public:
    static bool intersect (const sf::FloatRect &lhs, const sf::FloatRect& rhs);
    static bool PixelPerfectCollision(const sf::Sprite& a, const sf::Sprite& b, const sf::Image &imgA, const sf::Image &imgB, std::uint8_t alphaThreshold = 0);// const sf::Image&, const sf::Image&);

};



#endif //COLISION_H

//
// Created by Pornchanok Nomrawi on 5/22/25.
//

#ifndef JUMPINGGAME_H
#define JUMPINGGAME_H
#include "SFML/Graphics/RenderWindow.hpp"


class JumpingGame
{
    sf::RenderWindow window;
    sf::Vector2f velocity;
    public:
    void run();


};



#endif //JUMPINGGAME_H

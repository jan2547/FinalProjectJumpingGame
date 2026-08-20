//
// Created by Pornchanok Nomrawi on 6/4/25.
//

#ifndef MENU_H
#define MENU_H

#include <SFML/Graphics.hpp>
#include "src/Fontmanager.h"
#include "src/AnimatedSprite.h"
#include "src/TextureManager.h"

class Menu {
    private:
    sf::Text _welcome;
    sf::Text _chooseChar;
    sf::Text _charName1, _charName2;
    sf::Text _press1, _press2;
    sf::Text _start,_playAgain;

    AnimatedSprite char1;
    AnimatedSprite char2;

    public:
    Menu(FontManager& fontMgr, TextureManager& texMgr);
    void draw(sf::RenderWindow& window);
    void drawStart(sf::RenderWindow& window);
    void drawPlayAgain(sf::RenderWindow& window);


};




#endif //MENU_H

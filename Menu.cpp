//
// Created by Pornchanok Nomrawi on 6/4/25.
//

#include "Menu.h"

Menu::Menu(FontManager& fontMgr, TextureManager& texMgr)
: char1(texMgr.getData(CHAR1), 3, 9),
  char2(texMgr.getData(CHAR2), 2, 9),_welcome(fontMgr.getData(ROBOTO)),_chooseChar(fontMgr.getData(ROBOTO)),
_charName1(fontMgr.getData(ROBOTO)),_charName2(fontMgr.getData(ROBOTO)),_press1(fontMgr.getData(ROBOTO)),
_press2(fontMgr.getData(ROBOTO)),_start(fontMgr.getData(ROBOTO)),_playAgain(fontMgr.getData(ROBOTO))

{
    _welcome.setFont(fontMgr.getData(ROBOTO));
    _welcome.setCharacterSize(30);
    _welcome.setFillColor(sf::Color::Black);
    _welcome.setString("Welcome to Jumpy Joo Game!");
    _welcome.setPosition({150.f, 45.f});

    _chooseChar.setFont(fontMgr.getData(ROBOTO));
    _chooseChar.setCharacterSize(24);
    _chooseChar.setFillColor(sf::Color::Black);
    _chooseChar.setString("Choose your character");
    _chooseChar.setPosition({220.f, 90.f});

    char1.setPosition({150.f, 180.f});
    char2.setPosition({400.f, 90.f});

    _charName1.setFont(fontMgr.getData(ROBOTO));
    _charName1.setCharacterSize(20);
    _charName1.setFillColor(sf::Color::Black);
    _charName1.setString("Mr. Robot1");
    _charName1.setPosition({168.f, 350.f});

    _charName2.setFont(fontMgr.getData(ROBOTO));
    _charName2.setCharacterSize(20);
    _charName2.setFillColor(sf::Color::Black);
    _charName2.setString("Mr. Robot2");
    _charName2.setPosition({400.f, 350.f});

    _press1.setFont(fontMgr.getData(ROBOTO));
    _press1.setCharacterSize(15);
    _press1.setFillColor(sf::Color::Black);
    _press1.setString("Press 1");
    _press1.setPosition({195.f, 380.f});

    _press2.setFont(fontMgr.getData(ROBOTO));
    _press2.setCharacterSize(15);
    _press2.setFillColor(sf::Color::Black);
    _press2.setString("Press 2");
    _press2.setPosition({430.f, 380.f});

    _start.setFont(fontMgr.getData(ROBOTO));
    _start.setCharacterSize(24);
    _start.setFillColor(sf::Color::Yellow);
    _start.setString("Enter to Start");
    _start.setPosition({280.f, 210.f});

    _playAgain.setFont(fontMgr.getData(ROBOTO));
    _playAgain.setCharacterSize(24);
    _playAgain.setFillColor(sf::Color::Yellow);
    _playAgain.setString("Enter to Play again");
    _playAgain.setPosition({250.f, 210.f});

}

void Menu::draw(sf::RenderWindow& window)
{
    char1.animate();
    char2.animate();
    window.draw(_welcome);
    window.draw(_chooseChar);
    window.draw(char1);
    window.draw(char2);
    window.draw(_charName1);
    window.draw(_charName2);
    window.draw(_press1);
    window.draw(_press2);
}
void Menu::drawStart(sf::RenderWindow& window)
{
    window.draw(_start);
}
void Menu::drawPlayAgain(sf::RenderWindow& window)
{
    window.draw(_playAgain);
}
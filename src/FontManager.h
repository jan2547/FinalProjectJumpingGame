//
// Created by Pornchanok Nomrawi on 5/26/25.
//

#ifndef FONTMANAGER_H
#define FONTMANAGER_H
#include "Manager.h"
#include <SFML/Graphics/Font.hpp>
#include"FontEnum.h"


class FontManager :public Manager<FontEnum,sf::Font>
{
     std::string getPath(FontEnum font);

};

//lexample
/* class TextureManager :public Manager<ImageEnum,sf::Texture>
* {
* std::string getPath(ImageEnum image)
* };*/

#endif //FONTMANAGER_H

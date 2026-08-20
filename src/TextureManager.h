//
// Created by Pornchanok Nomrawi on 5/26/25.
//

#ifndef TEXTUREMANAGER_H
#define TEXTUREMANAGER_H


#include "ImageEnum.h"
#include "Manager.h"
#include "SFML/Graphics/Texture.hpp"


class TextureManager :public Manager<ImageEnum,sf::Texture>
{
    std::string getPath(ImageEnum image);
};



#endif //TEXTUREMANAGER_H

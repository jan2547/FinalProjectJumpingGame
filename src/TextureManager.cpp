//
// Created by Pornchanok Nomrawi on 5/26/25.
//

#include "TextureManager.h"
std::string TextureManager::getPath(ImageEnum image)
{
    switch (image)
    {
        case CHAR1: return "src/additional file/Robot3.png";
        case CHAR2: return "src/additional file/Robotgreen.png";
        case FROG: return "src/additional file/Frog.png";
        case CACTUS: return "src/additional file/Cactus.png";
        case SNAKE: return "src/additional file/Snake.png";
        case TURTLE: return "src/additional file/Turtle.png";
        case ROCK: return "src/additional file/Rock.png";
        case MOUNTAIN: return "src/additional file/Mountian.png";
        case SKY: return "src/additional file/Bigsky.png";
        case CLOUD: return "src/additional file/Cloud.png";
    }
}
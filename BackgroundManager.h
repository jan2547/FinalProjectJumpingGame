//
// Created by Pornchanok Nomrawi on 6/4/25.
//

#ifndef BACKGROUNDMANAGER_H
#define BACKGROUNDMANAGER_H

#include<SFML/Graphics.hpp>

class BackgroundManager {

    private:
    sf::Sprite _sky1, _sky2;
    sf::Sprite _mountain1, _mountain2;
    sf::Sprite _cloud1, _cloud2, _cloud3, _cloud4;

    float _skySpeed = 0.8f;
    float _mountainSpeed = 1.f;
    float  _cloud1Speed=1.8f;
    float  _cloud2Speed=1.5f;
    float  _cloud3Speed=0.8f;
    float  _cloud4Speed=0.5f;

    public:
    BackgroundManager(const sf::Texture& sky, const sf::Texture& mountain, const sf::Texture& cloud);
    void update();
    void draw(sf::RenderWindow& window);
    void reset();

};



#endif //BACKGROUNDMANAGER_H

//
// Created by Pornchanok Nomrawi on 6/4/25.
//

#include "../BackgroundManager.h"


BackgroundManager::BackgroundManager(const sf::Texture& sky, const sf::Texture& mountain, const sf::Texture& cloud)
    : _sky1(sky),_sky2(sky), _mountain1(mountain),_mountain2(mountain), _cloud1(cloud), _cloud2(cloud), _cloud3(cloud), _cloud4(cloud)
{
    // Sky
    _sky1.setTexture(sky);
    _sky2.setTexture(sky);
    _sky1.setPosition({0.f, 0.f});
    _sky2.setPosition({_sky1.getGlobalBounds().size.x, 0.f});

    // Mountains
    _mountain1.setTexture(mountain);
    _mountain2.setTexture(mountain);
    _mountain1.setPosition({0.f, 180.f});
    _mountain2.setPosition({720.f, 180.f});

    // Clouds
    _cloud1.setTexture(cloud);
    _cloud2.setTexture(cloud);
    _cloud3.setTexture(cloud);
    _cloud4.setTexture(cloud);

    _cloud1.setPosition({-40.f, 50.f});
    _cloud2.setPosition({250.f, 100.f});
    _cloud3.setPosition({400.f, 10.f});
    _cloud4.setPosition({500.f, 150.f});
}

void BackgroundManager::update()
{
    // Move sky
    // _sky1.move({-_skySpeed, 0.f});
    // _sky2.move({-_skySpeed, 0.f});
    if (_sky1.getPosition().x + _sky1.getGlobalBounds().size.x < 0)
        _sky1.setPosition({_sky2.getPosition().x + _sky2.getGlobalBounds().size.x, _sky1.getPosition().y});
    if (_sky2.getPosition().x + _sky2.getGlobalBounds().size.x < 0)
        _sky2.setPosition({_sky1.getPosition().x + _sky1.getGlobalBounds().size.x, _sky2.getPosition().y});

    // Move mountain
    _mountain1.move({-_mountainSpeed, 0.f});
    _mountain2.move({-_mountainSpeed, 0.f});
    if (_mountain1.getPosition().x + _mountain1.getGlobalBounds().size.x<= 0)
        _mountain1.setPosition({_mountain2.getPosition().x + _mountain2.getGlobalBounds().size.x, _mountain1.getPosition().y});
    if (_mountain2.getPosition().x + _mountain2.getGlobalBounds().size.x <= 0)
        _mountain2.setPosition({_mountain1.getPosition().x + _mountain1.getGlobalBounds().size.x, _mountain2.getPosition().y});

    // Move clouds
    _cloud1.move({-_cloud1Speed,0.f});
    _cloud2.move({-_cloud2Speed,0.f});
    _cloud3.move({-_cloud1Speed,0.f});
    _cloud4.move({-_cloud2Speed,0.f});
    if (_cloud1.getPosition().x + _cloud1.getGlobalBounds().size.x <= 0)
        _cloud1.setPosition({720.f, _cloud1.getPosition().y});

    if (_cloud2.getPosition().x + _cloud2.getGlobalBounds().size.x <= 0)
        _cloud2.setPosition({720.f, _cloud2.getPosition().y});

    if (_cloud3.getPosition().x + _cloud3.getGlobalBounds().size.x <= 0)
        _cloud3.setPosition({720.f, _cloud3.getPosition().y});

    if (_cloud4.getPosition().x + _cloud4.getGlobalBounds().size.x <= 0)
        _cloud4.setPosition({720.f, _cloud4.getPosition().y});
}

void BackgroundManager::draw(sf::RenderWindow& window)
{
    window.draw(_sky1);
    window.draw(_sky2);

    window.draw(_cloud3);
    window.draw(_cloud4);

    window.draw(_mountain1);
    window.draw(_mountain2);

    window.draw(_cloud1);
    window.draw(_cloud2);
}

void BackgroundManager::reset()
{
    _sky1.setPosition({0.f, 0.f});
    _sky2.setPosition({_sky1.getGlobalBounds().size.x, 0.f});

    _mountain1.setPosition({0.f, 180.f});
    _mountain2.setPosition({_mountain1.getGlobalBounds().size.x, 180.f});

    _cloud1.setPosition({-40.f, 50.f});
    _cloud2.setPosition({250.f, 100.f});
    _cloud3.setPosition({400.f, 10.f});
    _cloud4.setPosition({500.f, 150.f});
}

//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#include "Player.h"
Player::Player(const sf::Texture& texture, int rows, int cols, sf::Vector2f startPos, float groundY)
: AnimatedSprite(texture, rows, cols), // call base AnimatedSprite constructor
  _velocityY(0.f),// start with no vertical movement
  _gravity(0.4f), // how fast player falls, higher = faster
  _jumpStrength(12.f),// how high player jumps
  _isJumping(false),// player starts on ground
  _groundY(groundY)// set where ground level is
{
    setPosition(startPos);// set starting position
    setRow(0); // start on animated running row 0
}
// check if spacebar is pressed to trigger a jump
void Player::handleInput()
{
    // only jump if not already jumping
    if (!_isJumping && sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space))
    {
        _velocityY = -_jumpStrength; // move up
        _isJumping = true; // jumping
        setRow(1); // switch tp jumping row
    }
}
// update player's vertical movement and animation
void Player::update()
{
    _velocityY += _gravity; // apply gravity every frame
    move({0.f, _velocityY});// move player vertically

    // if player hits the ground, stop falling and reset to run
    if (getPosition().y >= _groundY)
    {
        setPosition({getPosition().x, _groundY});// snap to ground
        _velocityY = 0.f;// stop vertical motion
        _isJumping = false; // reset jump state

        if (getCurrentRow() != 0)// only change if not already running
            setRow(0); // switch back to running animation
    }

    animate();
}
// draw the player sprite
void Player::draw(sf::RenderWindow& window)
{
    window.draw(*this); // draw self (since Player inherits from AnimatedSprite)
}
// get the bounding box of player (used for collision)
sf::FloatRect Player::getBounds() const
{
    return getGlobalBounds();
}

bool Player::isJumping() const
{
     return _isJumping;
}

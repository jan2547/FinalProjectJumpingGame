//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#include "Score.h"
Score::Score(const sf::Font& font, sf::Vector2f position)
    : _score(0), _text(font)
{
    _text.setFont(font);
    _text.setCharacterSize(24);
    _text.setFillColor(sf::Color::Black);
    _text.setPosition(position);
    _text.setString("Score: 0");
}


// will add 1 point every 2 second, and will add one more point in for every 10 second
//when it 10 second pass, we will add 2 point every 2 second, when it 20 second pass, we will add 4 point to every 2 second
void Score::update()
{
    float elapsed = _timer.getElapsedTime().asSeconds();

    // increase score every 2 seconds
    if (elapsed >= 2.0f)
    {
        _score += _multiplier;

        // Every 10 seconds, increase multiplier by 1
        if (static_cast<int>(elapsed) % 10 == 0)
        {
            _multiplier++;
        }

        _timer.restart();

        std::ostringstream ss;
        ss << "Score: " << _score;
        _text.setString(ss.str());
    }

}

void Score::draw(sf::RenderWindow& window)
{
    window.draw(_text);
}

int Score::getValue() const
{
    return _score;
}
void Score::reset()
{
    _score = 0;
    _text.setString("Score: 0");
}
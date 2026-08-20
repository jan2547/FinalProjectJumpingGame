//
// Created by Pornchanok Nomrawi on 6/2/25.
//

#include "Colision.h"

#include <iostream>

bool Colision::intersect(const sf::FloatRect &lhs, const sf::FloatRect &rhs)
{
    return lhs.findIntersection(rhs)!=std::nullopt;// if it not exist, it will return null
}

inline sf::IntRect FToIRect(const sf::FloatRect& f)
{
    return sf::IntRect({(int) f.position.x, (int) f.position.y}, {(int) f.size.x, (int) f.size.y});
}



bool Colision::PixelPerfectCollision(const sf::Sprite& sprite1, const sf::Sprite& sprite2, const sf::Image &img1, const sf::Image &img2, std::uint8_t alphaThreshold)
{
    // Get images from textures
    // const sf::Texture* tex1 = &sprite1.getTexture();
    // const sf::Texture* tex2 = &sprite2.getTexture();
    // if (!tex1 || !tex2) return false;
    //
    // sf::Image img1 = tex1->copyToImage();
    // sf::Image img2 = tex2->copyToImage();

    // Get global bounds intersection

    if (auto intersection = sprite1.getGlobalBounds().findIntersection(sprite2.getGlobalBounds()))
    // if (!sprite1.getGlobalBounds().intersects(sprite2.getGlobalBounds(), intersection))
    //     return false;
    {
        for (int i = (int)intersection->position.x; i < (int)(intersection->position.x + intersection->size.x); ++i) {
            for (int j = (int)intersection->position.y; j < (int)(intersection->position.y + intersection->size.y); ++j) {
                // Convert to local coordinates for each sprite
                sf::Vector2f p1_local = sprite1.getInverseTransform().transformPoint({(float)i, (float)j});
                sf::Vector2f p2_local = sprite2.getInverseTransform().transformPoint({(float)i, (float)j});

                // Check if coordinates are inside the sprite's texture area
                if (p1_local.x < 0 || p1_local.y < 0 ||
                    p2_local.x < 0 || p2_local.y < 0)
                    continue;

                if (p1_local.x >= img1.getSize().x || p1_local.y >= img1.getSize().y ||
                    p2_local.x >= img2.getSize().x || p2_local.y >= img2.getSize().y)
                    continue;

                // Get pixel alpha values
                sf::Color col1 = img1.getPixel({(unsigned int)p1_local.x, (unsigned int)p1_local.y});
                sf::Color col2 = img2.getPixel({(unsigned int)p2_local.x, (unsigned int)p2_local.y});

                if (col1.a > alphaThreshold && col2.a > alphaThreshold) {
                    // Both pixels are opaque enough -> collision
                    return true;
                }
            }
        }
    }
    // Iterate through intersection rectangle pixels


    return false;
}
#ifndef PICKUP_H
#define PICKUP_H

#include "../../assets/pickup.h"

class Pickup
{
private:
    sf::Texture texture;

    sf::Sprite keySprite;
    sf::Sprite lifeSprite;
public:
    static const int KEY = 0, LIFE = 1;
    int id;

    sf::Vector2f position;

    sf::Sprite sprite;

    Pickup(int id, sf::Vector2f position)
    {
        this->id = id;
        this->position = position;

        texture.loadFromMemory(game_pickup_png, game_pickup_png_size);
        setSprite(this->id);
    }

    void setSprite(int id)
    {
        sprite.setTexture(texture);
        switch (id)
        {
        case KEY:
            keySprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(0, 0), sf::Vector2i(16, 16)));
            sprite = keySprite;
            break;
        case LIFE:
            lifeSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(16, 0), sf::Vector2i(16, 16)));
            sprite = lifeSprite;
            break;
        default:
            break;
        }
        sprite.setPosition(this->position);
    }

    void draw(sf::RenderWindow &window)
    {
        setSprite(this->id);
        window.draw(sprite);
    }
};

#endif

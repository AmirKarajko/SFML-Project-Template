#ifndef GAME_OBJECT_H
#define GAME_OBJECT_H

#include "../../assets/objects.h"

class GameObject
{
private:
    sf::Texture texture;
public:
    static const int FLOOR = 0, WALL = 1, TRAP = 2, DOOR = 3, NEXT_MAP = 4;
    int id;

    sf::Sprite floorSprite;
    sf::Sprite wallSprite;
    sf::Sprite trapSprite;
    sf::Sprite doorSprite;
    sf::Sprite nextMapSprite;
    sf::Sprite sprite;

    sf::Vector2f position;

    GameObject() {}

    GameObject(int id, sf::Vector2f position)
    {
        this->id = id;
        this->position = position;

        texture.loadFromMemory(game_objects_png, game_objects_png_size);
        setSprite(this->id);
    }

    void setSprite(int id)
    {
        sprite.setTexture(texture);
        switch (id)
        {
        case FLOOR:
            floorSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(32, 0), sf::Vector2i(32, 32)));
            sprite = floorSprite;
            break;
        case WALL:
            wallSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(0, 0), sf::Vector2i(32, 32)));
            sprite = wallSprite;
            break;
        case TRAP:
            trapSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(64, 0), sf::Vector2i(32, 32)));
            sprite = trapSprite;
            break;
        case DOOR:
            doorSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(96, 0), sf::Vector2i(32, 32)));
            sprite = doorSprite;
            break;
        case NEXT_MAP:
            nextMapSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(0, 32), sf::Vector2i(32, 32)));
            sprite = nextMapSprite;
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

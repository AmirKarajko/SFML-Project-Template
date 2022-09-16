#ifndef IMAGE_H
#define IMAGE_H

#include "../../assets/background.h"
#include "../../assets/arrow.h"
#include "../../assets/logo.h"

class Image
{
private:
    sf::Texture texture;

    int id;
public:
    static const int BACKGROUND = 0, ARROW = 1, LOGO = 2;

    sf::Vector2f position;
    sf::Sprite sprite;

    bool visible = true;

    Image() { }

    Image(int id, sf::Vector2f position, bool visible)
    {
        this->id = id;
        this->position = position;
        this->visible = visible;

        switch (this->id)
        {
        case BACKGROUND:
            texture.loadFromMemory(sprites_background_png, sprites_background_png_size);
            break;
        case ARROW:
            texture.loadFromMemory(sprites_arrow_png, sprites_arrow_png_size);
            break;
        case LOGO:
            texture.loadFromMemory(sprites_logo_png, sprites_logo_png_size);
            break;
        default:
            break;
        }

        sprite.setTexture(texture);
    }

    void draw(sf::RenderWindow &window)
    {
        if (this->visible)
        {
            this->sprite.setPosition(this->position);
            this->sprite.setTexture(this->texture);

            window.draw(this->sprite);
        }
    }
};

#endif

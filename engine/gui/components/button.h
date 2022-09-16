#ifndef BUTTON_H
#define BUTTON_H

#include "../../assets/normal.h"
#include "../../assets/hovered.h"
#include "../../assets/pressed.h"

class Button
{
private:
    sf::Vector2f dimension;

    sf::FloatRect getRect()
    {
        sf::FloatRect rect = sf::FloatRect(this->position, this->dimension);
        return rect;
    }

    sf::Texture buttonNormalTexture;
    sf::Texture buttonHoveredTexture;
    sf::Texture buttonPressedTexture;

    void loadTextures()
    {
        buttonNormalTexture.loadFromMemory(sprites_normal_png, sprites_normal_png_size);
        buttonHoveredTexture.loadFromMemory(sprites_hovered_png, sprites_hovered_png_size);
        buttonPressedTexture.loadFromMemory(sprites_pressed_png, sprites_pressed_png_size);

        dimension = sf::Vector2f(buttonNormalTexture.getSize().x, buttonNormalTexture.getSize().y);
    }

    bool clicked = false;

public:
    sf::Vector2f position;

    static const int NORMAL = 0, HOVERED = 1, PRESSED = 2;
    int state = NORMAL;

    static const int PLAY = 0, ABOUT = 1, EXIT = 2, RETURN = 3, YES = 4, NO = 5;
    int id;

    sf::Sprite sprite;

    Button(int id, sf::Vector2f position)
    {
        this->id = id;
        this->position = position;

        loadTextures();

        this->sprite.setPosition(position.x, position.y);
    }

    bool callFunction = false;

    void update(sf::RenderWindow &window, sf::Event event)
    {
        switch (event.type)
        {
        case sf::Event::MouseMoved:
            {
                sf::Vector2i pixelPos = sf::Mouse::getPosition(window);
                sf::Vector2f mousePos = window.mapPixelToCoords(pixelPos);
                sf::Vector2f mousePosF(static_cast<float>(mousePos.x), static_cast<float>(mousePos.y));
                sf::FloatRect rect = getRect();
                if(rect.contains(mousePosF))
                {
                    if(!clicked)
                        state = HOVERED;
                    else state = PRESSED;
                }
                else
                {
                    state = NORMAL;
                }
            }
        break;
        case sf::Event::MouseButtonPressed:
            if (event.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2i pixelPos = sf::Mouse::getPosition(window);
                sf::Vector2f mousePos = window.mapPixelToCoords(pixelPos);
                sf::Vector2f mousePosF(static_cast<float>(mousePos.x), static_cast<float>(mousePos.y));
                sf::FloatRect rect = getRect();
                if (rect.contains(mousePosF))
                {
                    state = PRESSED;

                    clicked = true;
                }
            }
            break;
        case sf::Event::MouseButtonReleased:
            if (event.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2i pixelPos = sf::Mouse::getPosition(window);
                sf::Vector2f mousePos = window.mapPixelToCoords(pixelPos);
                sf::Vector2f mousePosF(static_cast<float>(mousePos.x), static_cast<float>(mousePos.y));
                sf::FloatRect rect = getRect();
                if (rect.contains(mousePosF))
                {
                    state = HOVERED;

                    if (clicked) {
                        callFunction = true;

                        clicked = false;
                    }
                }
                else
                {
                    state = NORMAL;

                    clicked = false;
                }
            }
            break;
        }
    }

    void setSprite()
    {
        switch(state)
        {
        case NORMAL:
            this->sprite.setTexture(buttonNormalTexture);
            break;
        case HOVERED:
            this->sprite.setTexture(buttonHoveredTexture);
            break;
        case PRESSED:
            this->sprite.setTexture(buttonPressedTexture);
            break;
        default:
            break;
        }
    }

    void draw(sf::RenderWindow &window)
    {
        setSprite();
        window.draw(sprite);
    }
};

#endif

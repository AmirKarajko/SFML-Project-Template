#ifndef GAME_HUD_H
#define GAME_HUD_H

#include "../assets/life.h"

class GameHud
{
private:
    sf::Vector2f livesPosition;
    sf::Texture livesTexture;
    sf::Sprite livesSprite;
public:
    int lives = 0;
    int keys = 0;

    GameHud() { }

    void load()
    {
        texts.push_back(Text("LIVES", sf::Vector2f(10, 10)));

        texts.push_back(Text("KEYS:0", sf::Vector2f(10, 50)));

        livesPosition = sf::Vector2f(10, 20);

        livesTexture.loadFromMemory(sprites_life_png, sprites_life_png_size);

        livesSprite.setTexture(livesTexture);
        livesSprite.setPosition(livesPosition);
    }

    void draw(sf::RenderWindow &window, sf::View view)
    {
        window.setView(view);
        for (int i = 0; i < lives; i++)
        {
            livesSprite.setTexture(livesTexture);
            livesSprite.setPosition(livesPosition.x + (i * 20), livesPosition.y);
            window.draw(livesSprite);
        }

        auto result = "KEYS:" + std::to_string( keys );
        texts[1].setText(result);
    }
};

#endif

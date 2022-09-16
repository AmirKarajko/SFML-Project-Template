#ifndef SCREEN_H
#define SCREEN_H

#include <vector>

#include "components/button.h"
std::vector<Button> buttons;

#include "components/image.h"
std::vector<Image> images;

#include "components/text.h"
std::vector<Text> texts;

#include "../../game/game.h"
#include "game_hud.h"

class Screen
{
private:
    void loadScreen(int id)
    {
        images.push_back(Image(Image::ARROW, sf::Vector2f(0, 0), false));

        switch(id)
        {
        case INTRO:
            {
                images.push_back(Image(Image::LOGO, sf::Vector2f(128 - 32, 120 - 32), true));
                texts.push_back(Text("CLICK TO PLAY!", sf::Vector2f(70, 210)));
            }
            break;
        case MENU:
            {
                images.push_back(Image(Image::BACKGROUND, sf::Vector2f(), true));

                texts.push_back(Text("SFML PROJECT TEMPLATE", sf::Vector2f(10, 10)));

                buttons.push_back(Button(Button::PLAY, sf::Vector2f(20, 130)));
                texts.push_back(Text("PLAY", sf::Vector2f(38, 134)));

                buttons.push_back(Button(Button::ABOUT, sf::Vector2f(20, 150)));
                texts.push_back(Text("ABOUT", sf::Vector2f(35, 154)));

                buttons.push_back(Button(Button::EXIT, sf::Vector2f(20, 170)));
                texts.push_back(Text("EXIT", sf::Vector2f(38, 174)));
            }
            break;
        case GAME:
            {
                hud = GameHud();
                hud.load();

                game.load();
            }
            break;
        case ABOUT:
            {
                images.push_back(Image(Image::BACKGROUND, sf::Vector2f(), true));

                texts.push_back(Text("ABOUT", sf::Vector2f(10, 10)));

                texts.push_back(Text("VERSION: 1.0.0", sf::Vector2f(10, 50)));
                texts.push_back(Text("DEVELOPER: AMIR KARAJKO", sf::Vector2f(10, 70)));

                texts.push_back(Text("COPYRIGHT © 2022", sf::Vector2f(10, 110)));

                buttons.push_back(Button(Button::RETURN, sf::Vector2f(20, 170)));
                texts.push_back(Text("RETURN", sf::Vector2f(28, 174)));
            }
            break;
        case EXIT:
            {
                images.push_back(Image(Image::BACKGROUND, sf::Vector2f(), true));

                texts.push_back(Text("EXIT GAME?", sf::Vector2f(10, 10)));

                buttons.push_back(Button(Button::NO, sf::Vector2f(20, 150)));
                texts.push_back(Text("NO", sf::Vector2f(45, 154)));

                buttons.push_back(Button(Button::YES, sf::Vector2f(20, 170)));
                texts.push_back(Text("YES", sf::Vector2f(40, 174)));
            }
            break;
        default:
            break;
        }
    }

    void setScreen(int id)
    {
        dispose();

        selectorID = 0;

        loadScreen(id);
    }

    void dispose()
    {
        buttons.clear();
        images.clear();
        texts.clear();
    }

    int camera_width;
    int camera_height;
public:
    GameHud hud;
    Game game;

    static const int INTRO = 0, MENU = 1, GAME = 2, ABOUT = 3, EXIT = 4;
    int id;

    int selectorID = 0;

    Screen() {}

    Screen(int id, int camera_width, int camera_height)
    {
        this->id = id;
        this->camera_width = camera_width;
        this->camera_height = camera_height;

        setScreen(this->id);
    }

    void draw(sf::RenderWindow &window)
    {
        if (id == GAME)
        {
            // Game View
            sf::View gameView(sf::FloatRect(0, 0, camera_width, camera_height));
            //gameView.zoom(0.5f);
            gameView.setCenter(sf::Vector2f(game.map.player.sprite.getPosition()));
            game.draw(window, gameView);
            // Hud View
            sf::View hudView(sf::FloatRect(0, 0, camera_width, camera_height));
            hud.draw(window, hudView);
        }
    }

    void update()
    {
        if (id == GAME)
        {
            game.update();

            hud.lives = game.player_lives;
            hud.keys = game.player_keys;
        }
    }
};

#endif

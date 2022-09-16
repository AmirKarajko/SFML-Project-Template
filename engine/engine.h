#ifndef ENGINE_H
#define ENGINE_H

#include "gui/screen.h"

#include "assets/icon.h"

#include "scripts/logic_script.h"

class Engine
{
private:
    sf::View cameraView;

    Screen screen;
    int screenID;

    LogicScript logicScript;

    void setFullscreen(sf::RenderWindow &window)
    {
        if (isFullscreen)
        {
            window.create(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), TITLE, sf::Style::Titlebar | sf::Style::Close);
            isFullscreen = false;
        }
        else
        {
            window.create(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), TITLE, sf::Style::Fullscreen);
            isFullscreen = true;
        }
        window.setView(cameraView);
        setWindowIcon(window);
    }

public:
    bool isFullscreen = false;

    int WINDOW_WIDTH;
    int WINDOW_HEIGHT;

    std::string TITLE;

    Engine(std::string TITLE, int WINDOW_WIDTH, int WINDOW_HEIGHT, sf::View cameraView, int screenID)
    {
        this->TITLE = TITLE;
        this->WINDOW_WIDTH = WINDOW_WIDTH;
        this->WINDOW_HEIGHT = WINDOW_HEIGHT;
        this->cameraView = cameraView;
        this->screenID = screenID;

        screen = Screen(screenID, cameraView.getSize().x, cameraView.getSize().y);

        logicScript = LogicScript(this->screen, cameraView.getSize().x, cameraView.getSize().y);
    }

    void setWindowIcon(sf::RenderWindow &window)
    {
        sf::Image iconImage;
        iconImage.loadFromMemory(sprites_icon_png, sprites_icon_png_size);
        window.setIcon(iconImage.getSize().x, iconImage.getSize().y, iconImage.getPixelsPtr());

        // Limit FPS
        window.setVerticalSyncEnabled(false);
        window.setFramerateLimit(60);
    }

    void controls(sf::Event event, sf::RenderWindow &window)
    {
        if (event.type == sf::Event::KeyReleased)
        {
            if (event.key.code == sf::Keyboard::F11)
                setFullscreen(window);
        }

        logicScript.controls(window, event);
    }

    void draw(sf::RenderWindow &window)
    {
        logicScript.draw(window);
    }

    void update(sf::RenderWindow &window, sf::Event event)
    {
        logicScript.update(window, event);
    }
};

#endif

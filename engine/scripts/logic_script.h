#ifndef LOGICSCRIPT_H
#define LOGICSCRIPT_H

class LogicScript
{
private:
    Screen screen;

    void buttonBackPressed()
    {
        switch (screen.id)
        {
        case Screen::MENU:
            screen = Screen(Screen::EXIT, camera_width, camera_height);
            break;
        case Screen::EXIT:
        case Screen::ABOUT:
        case Screen::GAME:
            screen = Screen(Screen::MENU, camera_width, camera_height);
            break;
        default:
            break;
        }
    }

    void buttonEnterPressed(sf::RenderWindow &window)
    {
        if (buttons.size() > 0)
        {
            switch (screen.id)
            {
            case Screen::MENU:
                switch (screen.selectorID)
                {
                case 0:
                    screen = Screen(Screen::GAME, camera_width, camera_height);
                    break;
                case 1:
                    screen = Screen(Screen::ABOUT, camera_width, camera_height);
                    break;
                case 2:
                    screen = Screen(Screen::EXIT, camera_width, camera_height);
                    break;
                }
                break;
            case Screen::ABOUT:
                if (screen.selectorID == 0)
                    screen = Screen(Screen::MENU, camera_width, camera_height);
                break;
            case Screen::EXIT:
                if (screen.selectorID == 0)
                    screen = Screen(Screen::MENU, camera_width, camera_height);
                if (screen.selectorID == 1)
                    window.close();
                break;
            default:
                break;
            }
        }
        else
        {
            if (screen.id == Screen::INTRO)
                screen = Screen(Screen::MENU, camera_width, camera_height);
        }
    }

    void buttonUpPressed()
    {
        if (screen.selectorID > 0)
            screen.selectorID--;
        else
            screen.selectorID = buttons.size() - 1;
    }

    void buttonDownPressed()
    {
        if (screen.selectorID < buttons.size() - 1)
            screen.selectorID++;
        else
            screen.selectorID = 0;
    }

    void updateButton(sf::RenderWindow &window, sf::Event event)
    {
        if (buttons.size() > 0)
        {
            images[0].visible = true;
            images[0].position = sf::Vector2f(buttons[screen.selectorID].position.x - 16, buttons[screen.selectorID].position.y);
        }
        else
        {
            images[0].visible = false;
        }

        for (int i = 0; i < buttons.size(); i++)
        {
            buttons[i].update(window, event);

            if (buttons[i].state == Button::PRESSED)
            {
                screen.selectorID = i;
                images[0].position = sf::Vector2f(buttons[screen.selectorID].position.x - 16, buttons[screen.selectorID].position.y);
            }
            else if (buttons[i].state == Button::HOVERED)
            {
                screen.selectorID = i;
                images[0].position = sf::Vector2f(buttons[screen.selectorID].position.x - 16, buttons[screen.selectorID].position.y);
            }
        }

        for (int i = 0; i < buttons.size(); i++)
        {
            if(buttons[i].callFunction)
            {
                switch(buttons[i].id)
                {
                case Button::PLAY:
                    screen = Screen(Screen::GAME, camera_width, camera_height);
                    break;
                case Button::ABOUT:
                    screen = Screen(Screen::ABOUT, camera_width, camera_height);
                    break;
                case Button::EXIT:
                    screen = Screen(Screen::EXIT, camera_width, camera_height);
                    break;
                case Button::RETURN:
                    screen = Screen(Screen::MENU, camera_width, camera_height);
                    break;
                case Button::YES:
                    window.close();
                    break;
                case Button::NO:
                    screen = Screen(Screen::MENU, camera_width, camera_height);
                    break;
                default:
                    break;
                }
            }
        }
    }
public:
    int camera_width;
    int camera_height;

    LogicScript() {}

    LogicScript(Screen screen, int camera_width, int camera_height)
    {
        this->screen = screen;
        this->camera_width = camera_width;
        this->camera_height = camera_height;
    }

    void draw(sf::RenderWindow &window)
    {
        if (screen.id == Screen::GAME)
        {
            screen.draw(window);
        }

        for (int i = 0; i < images.size(); i++)
        {
            images[i].draw(window);
        }

        for (int i = 0; i < buttons.size(); i++)
        {
            buttons[i].draw(window);
        }

        for (int i = 0; i < texts.size(); i++)
        {
            texts[i].draw(window);
        }

        // arrow
        images[0].draw(window);
    }

    void update(sf::RenderWindow &window, sf::Event event)
    {
        if (screen.id == Screen::GAME)
        {
            screen.update();

            if (screen.game.gotoMenuScreen)
                screen = Screen(Screen::MENU, camera_width, camera_height);
        }

        updateButton(window, event);
    }

    void controls(sf::RenderWindow &window, sf::Event event)
    {
        switch (event.type)
        {
        case sf::Event::Closed:
            window.close();
            break;
        case sf::Event::MouseButtonReleased:
            if(screen.id == Screen::INTRO)
                screen = Screen(Screen::MENU, camera_width, camera_height);
            break;
        case sf::Event::KeyReleased:
            switch (event.key.code)
            {
            case sf::Keyboard::Escape:
            case sf::Keyboard::BackSpace:
                buttonBackPressed();
                break;
            case sf::Keyboard::Enter:
                buttonEnterPressed(window);
                break;
            case sf::Keyboard::Down:
            case sf::Keyboard::S:
                buttonDownPressed();
                break;
            case sf::Keyboard::Up:
            case sf::Keyboard::W:
                buttonUpPressed();
                break;
            default:
                break;
            }
            break;
        case sf::Event::JoystickButtonPressed:
            // Joystick Button R2
            if (event.joystickButton.button == sf::Joystick::PovY)
                buttonEnterPressed(window);
            // Joystick Button L2
            if (event.joystickButton.button == sf::Joystick::PovX)
                buttonBackPressed();
            break;
        case sf::Event::JoystickMoved:
            {
                if (event.joystickMove.axis == sf::Joystick::Y)
                {
                    if (event.joystickMove.position >= 1)
                        buttonDownPressed();
                    if (event.joystickMove.position <= -1)
                        buttonUpPressed();
                }
            }
            break;
        default:
            break;
        }

        if (screen.id == Screen::GAME)
        {
            screen.game.controls(event);
        }
    }
};

#endif

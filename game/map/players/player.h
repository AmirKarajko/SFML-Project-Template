#ifndef PLAYER_H
#define PLAYER_H

#include "../../assets/player.h"

#include "../../../engine/utils/counter.h"

class Player
{
private:
    sf::Texture texture;

    sf::Sprite downSprite;
    sf::Sprite downLeftSprite;
    sf::Sprite downRightSprite;
    sf::Sprite leftSprite;
    sf::Sprite rightSprite;
    sf::Sprite upSprite;
    sf::Sprite upLeftSprite;
    sf::Sprite upRightSprite;
    sf::Sprite deathSprite;

    void moveUp()
    {
        if (canMoveUp)
            sprite.setPosition(sprite.getPosition().x, sprite.getPosition().y - 2.f);
    }

    void moveDown()
    {
        if (canMoveDown)
            sprite.setPosition(sprite.getPosition().x, sprite.getPosition().y + 2.f);
    }

    void moveLeft()
    {
        if (canMoveLeft)
            sprite.setPosition(sprite.getPosition().x - 2.f, sprite.getPosition().y);
    }

    void moveRight()
    {
        if (canMoveRight)
            sprite.setPosition(sprite.getPosition().x + 2.f, sprite.getPosition().y);
    }

    static const int DOWN = 0, DOWNLEFT = 1, DOWNRIGHT = 2, LEFT = 3, RIGHT = 4, UP = 5, UPLEFT = 6, UPRIGHT = 7;
    int direction = DOWN;

    bool left_control = false;
    bool right_control = false;
    bool down_control = false;
    bool up_control = false;

    bool visible = true;

    Counter deathCounter = Counter(50);
    Counter shieldCounter = Counter(150);
    Counter visibilityCounter = Counter(5);
public:
    bool gameover = false;

    bool death = false;
    bool shield = false;

    bool canMoveLeft = true;
    bool canMoveRight = true;
    bool canMoveUp = true;
    bool canMoveDown = true;

    sf::Sprite sprite;

    sf::Vector2i lastPosition;

    Player() {}

    Player(sf::Vector2f position)
    {
        texture.loadFromMemory(game_player_png, game_player_png_size);

        downSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(0, 0), sf::Vector2i(16, 16)));
        downLeftSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(48, 16), sf::Vector2i(16, 16)));
        downRightSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(32, 16), sf::Vector2i(16, 16)));
        leftSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(16, 0), sf::Vector2i(16, 16)));
        upSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(32, 0), sf::Vector2i(16, 16)));
        upLeftSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(0, 16), sf::Vector2i(16, 16)));
        upRightSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(16, 16), sf::Vector2i(16, 16)));
        rightSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(48, 0), sf::Vector2i(16, 16)));
        deathSprite = sf::Sprite(texture, sf::IntRect(sf::Vector2i(64, 0), sf::Vector2i(16, 16)));

        lastPosition.x = position.x;
        lastPosition.y = position.y;

        sprite.setPosition(lastPosition.x, lastPosition.y);
    }

    void draw(sf::RenderWindow &window)
    {
        lastPosition.x = sprite.getPosition().x;
        lastPosition.y = sprite.getPosition().y;

        if (!death)
        {
            switch (direction)
            {
            case DOWN:
                sprite = downSprite;
                break;
            case DOWNLEFT:
                sprite = downLeftSprite;
                break;
            case DOWNRIGHT:
                sprite = downRightSprite;
                break;
            case LEFT:
                sprite = leftSprite;
                break;
            case RIGHT:
                sprite = rightSprite;
                break;
            case UP:
                sprite = upSprite;
                break;
            case UPLEFT:
                sprite = upLeftSprite;
                break;
            case UPRIGHT:
                sprite = upRightSprite;
                break;
            default:
                break;
            }

            sprite.setPosition(lastPosition.x, lastPosition.y);

            if (down_control)
            {
                if (!left_control && !right_control)
                {
                    direction = DOWN;
                }
                if (left_control)
                {
                    direction = DOWNLEFT;
                    moveLeft();
                }
                if (right_control)
                {
                    direction = DOWNRIGHT;
                    moveRight();
                }
                moveDown();
            }
            else if (up_control)
            {
                if (!left_control && !right_control)
                {
                    direction = UP;
                }
                if (left_control)
                {
                    direction = UPLEFT;
                    moveLeft();
                }
                if (right_control)
                {
                    direction = UPRIGHT;
                    moveRight();
                }
                moveUp();
            }
            else
            {
                if (left_control)
                {
                    moveLeft();
                    direction = LEFT;
                }
                if (right_control)
                {
                    moveRight();
                    direction = RIGHT;
                }
            }

            if (shield)
            {
                if (!shieldCounter.isCounted)
                {
                    shieldCounter.count();

                    if (!visibilityCounter.isCounted)
                    {
                        visibilityCounter.count();
                    }
                    else
                    {
                        if (visible)
                            visible = false;
                        else
                            visible = true;

                        visibilityCounter.reset();
                    }
                }
                else
                {
                    shield = false;
                    shieldCounter.reset();

                    visible = true;
                    visibilityCounter.reset();
                }
            }
        }
        else
        {
            sprite = deathSprite;
            sprite.setPosition(lastPosition.x, lastPosition.y);

            if (!gameover)
            {
                if (!deathCounter.isCounted)
                {
                    deathCounter.count();
                }
                else
                {
                    shield = true;

                    death = false;
                    deathCounter.reset();
                }
            }
        }

        sprite.setTexture(texture);
        if (visible)
            window.draw(sprite);
    }

    void controls(sf::Event event)
    {
        switch (event.type)
        {
        case sf::Event::KeyReleased:
            switch (event.key.code)
            {
            case sf::Keyboard::W:
                up_control = false;
                break;
            case sf::Keyboard::S:
                down_control = false;
                break;
            case sf::Keyboard::A:
                left_control = false;
                break;
            case sf::Keyboard::D:
                right_control = false;
                break;
            default:
                break;
            }
            break;
        case sf::Event::KeyPressed:
            switch (event.key.code)
            {
            case sf::Keyboard::W:
                up_control = true;
                break;
            case sf::Keyboard::S:
                down_control = true;
                break;
            case sf::Keyboard::A:
                left_control = true;
                break;
            case sf::Keyboard::D:
                right_control = true;
                break;
            default:
                break;
            }
            break;
        case sf::Event::JoystickMoved:
            {
                if (event.joystickMove.axis == sf::Joystick::X)
                {
                    if (event.joystickMove.position >= 1)
                    {
                        right_control = true;
                    }
                    else
                    {
                        right_control = false;
                    }
                    if (event.joystickMove.position <= -1)
                    {
                        left_control = true;
                    }
                    else
                    {
                        left_control = false;
                    }
                }

                if (event.joystickMove.axis == sf::Joystick::Y)
                {
                    if (event.joystickMove.position >= 1)
                    {
                        down_control = true;
                    }
                    else
                    {
                        down_control = false;
                    }
                    if (event.joystickMove.position <= -1)
                    {
                        up_control = true;
                    }
                    else
                    {
                        up_control = false;
                    }
                }
            }
            break;
        default:
            break;
        }
    }
};

#endif

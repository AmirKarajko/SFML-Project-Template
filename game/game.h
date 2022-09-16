#ifndef GAME_H
#define GAME_H

#include "map/map.h"

class Game
{
private:
    // Player
    bool canMoveLeft()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.objects[i].id == GameObject::WALL || map.objects[i].id == GameObject::DOOR)
            {
                if (map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height / 2 >= map.objects[i].sprite.getPosition().y && map.player.sprite.getPosition().y <= map.objects[i].sprite.getPosition().y + map.objects[i].sprite.getGlobalBounds().height - map.player.sprite.getGlobalBounds().height / 2
                && map.player.sprite.getPosition().x > map.objects[i].sprite.getPosition().x && map.player.sprite.getPosition().x < map.objects[i].sprite.getPosition().x + map.objects[i].sprite.getGlobalBounds().width)
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool canMoveRight()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.objects[i].id == GameObject::WALL || map.objects[i].id == GameObject::DOOR)
            {
                if (map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height / 2 >= map.objects[i].sprite.getPosition().y && map.player.sprite.getPosition().y <= map.objects[i].sprite.getPosition().y + map.objects[i].sprite.getGlobalBounds().height - map.player.sprite.getGlobalBounds().height / 2
                && map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width > map.objects[i].sprite.getPosition().x && map.player.sprite.getPosition().x < map.objects[i].sprite.getPosition().x)
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool canMoveDown()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.objects[i].id == GameObject::WALL || map.objects[i].id == GameObject::DOOR)
            {
                if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width / 2 >= map.objects[i].sprite.getPosition().x && map.player.sprite.getPosition().x <= map.objects[i].sprite.getPosition().x + map.objects[i].sprite.getGlobalBounds().width - map.player.sprite.getGlobalBounds().width / 2
                && map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height > map.objects[i].sprite.getPosition().y && map.player.sprite.getPosition().y < map.objects[i].sprite.getPosition().y)
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool canMoveUp()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.objects[i].id == GameObject::WALL || map.objects[i].id == GameObject::DOOR)
            {
                if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width / 2 >= map.objects[i].sprite.getPosition().x && map.player.sprite.getPosition().x <= map.objects[i].sprite.getPosition().x + map.objects[i].sprite.getGlobalBounds().width - map.player.sprite.getGlobalBounds().width / 2
                && map.player.sprite.getPosition().y > map.objects[i].sprite.getPosition().y && map.player.sprite.getPosition().y < map.objects[i].sprite.getPosition().y + map.objects[i].sprite.getGlobalBounds().height)
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool onTrap()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.objects[i].id == GameObject::TRAP)
            {
                if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width / 2 >= map.objects[i].sprite.getPosition().x && map.player.sprite.getPosition().x <= map.objects[i].sprite.getPosition().x + map.objects[i].sprite.getGlobalBounds().width - map.player.sprite.getGlobalBounds().width / 2
                && map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height / 2 >= map.objects[i].sprite.getPosition().y && map.player.sprite.getPosition().y <= map.objects[i].sprite.getPosition().y + map.objects[i].sprite.getGlobalBounds().height - map.player.sprite.getGlobalBounds().height / 2)
                {
                    return true;
                }
            }
        }
        return false;
    }
    void onDoor()
    {
        if (player_keys > 0)
            for (int i = 0; i < map.objects.size(); i++)
            {
                if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width >= map.objects[i].position.x && map.player.sprite.getPosition().x <= map.objects[i].position.x + map.objects[i].sprite.getGlobalBounds().width
                && map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height >= map.objects[i].position.y && map.player.sprite.getPosition().y <= map.objects[i].position.y + map.objects[i].sprite.getGlobalBounds().height)
                {
                    if (map.objects[i].id == GameObject::DOOR)
                    {
                        player_keys--;
                        map.objects.erase(map.objects.begin() + i);
                    }
                }
            }
    }
    void onNextMap()
    {
        for (int i = 0; i < map.objects.size(); i++)
        {
            if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width > map.objects[i].position.x && map.player.sprite.getPosition().x < map.objects[i].position.x + map.objects[i].sprite.getGlobalBounds().width
            && map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height > map.objects[i].position.y && map.player.sprite.getPosition().y < map.objects[i].position.y + map.objects[i].sprite.getGlobalBounds().height)
            {
                if (map.objects[i].id == GameObject::NEXT_MAP)
                {
                    map = Map(map.id + 1);
                }
            }
        }
    }
    void onPickup()
    {
        for (int i = 0; i < map.pickups.size(); i++)
        {
            if (map.player.sprite.getPosition().x + map.player.sprite.getGlobalBounds().width >= map.pickups[i].position.x && map.player.sprite.getPosition().x <= map.pickups[i].position.x + map.pickups[i].sprite.getGlobalBounds().width
            && map.player.sprite.getPosition().y + map.player.sprite.getGlobalBounds().height >= map.pickups[i].position.y && map.player.sprite.getPosition().y <= map.pickups[i].position.y + map.pickups[i].sprite.getGlobalBounds().height)
            {
                switch (map.pickups[i].id)
                {
                case Pickup::LIFE:
                    player_lives++;
                    break;
                case Pickup::KEY:
                    player_keys++;
                    break;
                default:
                    break;
                }
                map.pickups.erase(map.pickups.begin() + i);
            }
        }
    }

    void gameLogic()
    {
        if (map.objects.size() > 0)
        {
            map.player.canMoveLeft = canMoveLeft();
            map.player.canMoveRight = canMoveRight();
            map.player.canMoveUp = canMoveUp();
            map.player.canMoveDown = canMoveDown();

            if (onTrap())
            {
                if (!map.player.shield)
                    if (!map.player.death)
                    {
                        map.player.death = true;
                        if (player_lives > 0)
                            player_lives--;
                        else
                        {
                            if (!map.player.gameover)
                            {
                                texts.push_back(Text("GAME OVER", sf::Vector2f(100, 100)));
                                map.player.gameover = true;
                            }
                        }
                    }
            }
        }

        if (map.player.gameover)
        {
            if (!gameoverCounter.isCounted)
            {
                gameoverCounter.count();
            }
            else
            {
                gameoverCounter.reset();

                gotoMenuScreen = true;
            }
        }

        onDoor();

        onNextMap();

        onPickup();
    }

    Counter gameoverCounter = Counter(200);
public:
    int player_lives = 3;
    int player_keys = 0;

    Map map;

    bool gotoMenuScreen = false;

    Game() {}

    void load()
    {
        map = Map(0);
    }

    void draw(sf::RenderWindow &window, sf::View view)
    {
        window.setView(view);

        for (int i = 0; i < map.objects.size(); i++)
            map.objects[i].draw(window);

        for (int i = 0; i < map.pickups.size(); i++)
            map.pickups[i].draw(window);

        map.player.draw(window);
    }

    void update()
    {
        gameLogic();
    }

    void controls(sf::Event event)
    {
        map.player.controls(event);
    }
};

#endif

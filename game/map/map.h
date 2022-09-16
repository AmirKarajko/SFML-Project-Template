#ifndef MAP_H
#define MAP_H

#include "players/player.h"
#include "objects/game_object.h"
#include "objects/pickup.h"

class Map
{
public:
    int id;

    std::vector<GameObject> objects;
    std::vector<Pickup> pickups;
    Player player;

    Map() {}

    Map(int id)
    {
        this->id = id;

        load(this->id);
    }

    void load(int id)
    {
        objects.clear();
        pickups.clear();
        switch (id)
        {
        case 0:
            player = Player(sf::Vector2f(106, 166));

            for (int j = 0; j < 4; j++)
                for (int i = 0; i < 4; i++)
                    objects.push_back(GameObject(GameObject::FLOOR, sf::Vector2f(96 + (j * 32), 64 + (i * 32))));

            for (int i = 0; i < 6; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(64, 32 + (i * 32))));

            for (int i = 0; i < 4; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(96 + (i * 32), 32)));

            for (int i = 0; i < 4; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(96 + (i * 32), 192)));

            for (int i = 0; i < 2; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(96 + (i * 32), 128)));

            for (int i = 0; i < 2; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(224, 32 + (i * 32))));

            for (int i = 0; i < 3; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(224, 128 + (i * 32))));

            objects.push_back(GameObject(GameObject::TRAP, sf::Vector2f(192, 128)));
            objects.push_back(GameObject(GameObject::TRAP, sf::Vector2f(192, 64)));
            objects.push_back(GameObject(GameObject::TRAP, sf::Vector2f(96, 96)));

            objects.push_back(GameObject(GameObject::DOOR, sf::Vector2f(192, 96)));

            objects.push_back(GameObject(GameObject::FLOOR, sf::Vector2f(224, 96)));
            objects.push_back(GameObject(GameObject::NEXT_MAP, sf::Vector2f(226, 96)));

            pickups.push_back(Pickup(Pickup::KEY, sf::Vector2f(106, 72)));
            pickups.push_back(Pickup(Pickup::LIFE, sf::Vector2f(200, 166)));
            break;
        case 1:
            player = Player(sf::Vector2f(96, 128));

            for (int j = 0; j < 6; j++)
                for (int i = 0; i < 6; i++)
                    objects.push_back(GameObject(GameObject::FLOOR, sf::Vector2f(32 + (j * 32), 32 + (i * 32))));

            for (int i = 0; i < 8; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(0, 0 + (i * 32))));

            for (int i = 0; i < 8; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(224, 0 + (i * 32))));

            for (int i = 0; i < 6; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(32 + (i * 32), 0)));

            for (int i = 0; i < 6; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(32 + (i * 32), 224)));

            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 3; i++)
                    pickups.push_back(Pickup(Pickup::LIFE, sf::Vector2f(32 + (j * 32), 32 + (i * 32))));

            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 3; i++)
                    pickups.push_back(Pickup(Pickup::KEY, sf::Vector2f(32 + (j * 32), 128 + (i * 32))));

            objects.push_back(GameObject(GameObject::NEXT_MAP, sf::Vector2f(128, 32)));

            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 3; i++)
                    objects.push_back(GameObject(GameObject::DOOR, sf::Vector2f(128 + (j * 32), 64 + (i * 32))));
            break;
        case 2:
            player = Player(sf::Vector2f(128, 160));

            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 8; i++)
                    objects.push_back(GameObject(GameObject::FLOOR, sf::Vector2f(96 + (j * 32), 0 + (i * 32))));

            for (int i = 0; i < 8; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(64, 0 + (i * 32))));

            for (int i = 0; i < 8; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(160, 0 + (i * 32))));

            for (int i = 0; i < 2; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(96 + (i * 32), 0)));

            for (int i = 0; i < 2; i++)
                objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(96 + (i * 32), 224)));

            objects.push_back(GameObject(GameObject::WALL, sf::Vector2f(128, 96)));
            break;
        default:
            break;
        }
    }
};

#endif

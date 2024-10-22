#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <tuple>
#include <vector>

#include "Utils.h"
#include "GameEntity.h"
#include "Effect.h"
#include "Mine.h"
#include "Ship.h"
#include "Explosion.h"

using namespace std;

class Game
{
private:
    vector<GameEntity *> entities;

public:
    // Constructors
    Game(vector<GameEntity *> entities) : entities(entities) {}
    Game() : Game(vector<GameEntity *>(0)) {}

    // Getters
    vector<GameEntity *> get_entities() { return entities; }

    // Setters
    void set_entities(vector<GameEntity *> entities) { this->entities = entities; }

    // Methods
    vector<GameEntity *> initGame(int numShips, int numMines, int gridWidth, int gridHeight)
    {
        // Generate Ships
        for (int i = 0; i < numShips; i++)
        {
            tuple<int, int> position = Utils::generateRandomPos(gridWidth, gridHeight);
            int x = get<0>(position);
            int y = get<1>(position);
            entities.push_back(new Ship(x, y));
        }

        // Generate Mines
        for (int i = 0; i < numMines; i++)
        {
            tuple<int, int> position = Utils::generateRandomPos(gridWidth, gridHeight);
            int x = get<0>(position);
            int y = get<1>(position);
            entities.push_back(new Mine(x, y));
        }

        return entities;
    }

    void gameLoop(int maxIterations, double mineDistanceThreshold)
    {
        int shipCount = 0;

        // Count the number of ship:
        for (GameEntity *shipItr : entities)
        {
            if (shipItr->getType() == GameEntityType::ShipType)
            {
                shipCount++;
            }
        }

        for (int i = 0; i < maxIterations; i++)
        {
            for (GameEntity *shipItr : entities)
            {
                if (shipItr->getType() == GameEntityType::ShipType)
                {
                    Ship *ship = static_cast<Ship *>(shipItr);
                    ship->move(1, 0);

                    for (GameEntity *mineItr : entities)
                    {
                        if (mineItr->getType() == GameEntityType::MineType)
                        {
                            Mine *mine = static_cast<Mine *>(mineItr);
                            if (Utils::calculateDistance(ship->getPos(), mine->getPos()) <= mineDistanceThreshold)
                            {
                                Explosion tempObj = mine->explode();
                                tempObj.apply(*ship);
                                shipCount--;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
};

#endif
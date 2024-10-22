#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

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
        vector<GameEntity *> entities;

        // Generate Ships
        for (int i = 0; i < numShips; i++)
        {
            tuple<int, int> position = Utils::generateRandomPos(gridWidth, gridHeight);
            int x = get<0>(position);
            int y = get<1>(position);

            Ship *tempShip = new Ship(x, y);
            entities.push_back(tempShip);
        }

        // Generate Mines
        for (int i = 0; i < numMines; i++)
        {
            tuple<int, int> position = Utils::generateRandomPos(gridWidth, gridHeight);
            int x = get<0>(position);
            int y = get<1>(position);

            Mine *tempMine = new Mine(x, y);
            entities.push_back(tempMine);
        }

        return entities;
    }

    void gameLoop(int maxIterations, double mineDistanceThreshold)
    {
        int iteration = 0;
        int shipCount = 0;

        // Count Ship
        for (auto itr = entities.begin(); itr != entities.end(); itr++)
        {
            if ((*itr)->getType() == GameEntityType::ShipType)
            {
                shipCount++;
            }
        }

        if (shipCount <= 0)
        {
            cout << "No Ship To Start Game!" << endl;
            return;
        }

        while ((iteration < maxIterations) || shipCount > 0)
        {
            // Move all Ship
            for (auto shipItrPtr = entities.begin(); shipItrPtr != entities.end(); shipItrPtr++)
            {
                auto shipItr = *shipItrPtr;
                if (shipItr->getType() == GameEntityType::ShipType)
                {
                    shipItr->move(1, 0);

                    // Detect & Destroy Ship if Mine activates
                    for (auto mineItrPtr = entities.begin(); mineItrPtr != entities.end(); mineItrPtr++)
                    {
                        auto mineItr = *mineItrPtr;
                        if (mineItr->getType() == GameEntityType::MineType)
                        {
                            if (Utils::calculateDistance(shipItr->getPos(), mineItr->getPos()) <= mineDistanceThreshold)
                            {
                                Explosion explodedShip = mineItr->explode();
                                explodedShip.apply(*shipItr); 
                            }
                        }
                    }
                }
            }

            iteration++;
        }
    }
};

#endif
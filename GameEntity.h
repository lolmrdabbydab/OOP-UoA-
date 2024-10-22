#ifndef GAMEENTITY_H
#define GAMEENTITY_H

#include <iostream>
#include <string>
#include <tuple>

#include "Utils.h"
#include "GameEntity.h"
// #include "Effect.h"

using namespace std;

enum GameEntityType
{
    ExplosionType,
    MineType,
    NoneType,
    ShipType
};

class GameEntity
{
private:
    tuple<int, int> position;
    GameEntityType type;

public:
    // Constructors
    GameEntity(int x, int y, char type)
    {
        position = make_tuple(x, y);
        switch (type)
        {
        case '0':
            this->type = GameEntityType::ExplosionType;
            break;

        case '1':
            this->type = GameEntityType::MineType;
            break;

        case '2':
            this->type = GameEntityType::NoneType;
            break;

        case '3':
            this->type = GameEntityType::ShipType;
            break;

        default:
            break;
        }
    }
    GameEntity() : GameEntity(0, 0, '2') {}

    // Getters
    tuple<int, int> getPos() { return position; }
    GameEntityType getType() { return type; }

    // Setters
    void setPos(tuple<int, int> position) { this->position = position; }
    void setType(char type)
    {
        switch (type)
        {
        case '0':
            this->type = GameEntityType::ExplosionType;
            break;

        case '1':
            this->type = GameEntityType::MineType;
            break;

        case '2':
            this->type = GameEntityType::NoneType;
            break;

        case '3':
            this->type = GameEntityType::ShipType;
            break;

        default:
            break;
        }
    }

    // Destructors
    // ~GameEntity() { cout << "GameEntity removed. " << endl; }
};

#endif
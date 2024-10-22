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
    GameEntity(int x, int y, char type) : position(make_tuple(x, y)), type(static_cast<GameEntityType>(type)) {}
    GameEntity() : GameEntity(0, 0, 2) {}

    // Getters
    tuple<int, int> getPos() { return position; }
    GameEntityType getType() { return type; }

    // Setters
    void setPos(tuple<int, int> position) { this->position = position; }
    void setType(char type) { this->type = static_cast<GameEntityType>(type); }

    // Destructors
    ~GameEntity() { cout << "GameEntity removed. " << endl; }

};

#endif
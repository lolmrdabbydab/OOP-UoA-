#ifndef SHIP_H
#define SHIP_H

#include <tuple>

#include "GameEntity.h"

using namespace std;

class Ship : public GameEntity
{
public:
    // Constructors
    Ship(int x, int y) : GameEntity(x, y, '3') {}

    // Methods
    void move(int dx, int dy)
    {
        get<0>(position) += dx;
        get<1>(position) += dy;
    }
};

#endif
#ifndef SHIP_H
#define SHIP_H

#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

#include "Utils.h"
#include "GameEntity.h"
#include "Effect.h"

using namespace std;

class Ship : public GameEntity
{
public:
    // Constructors
    Ship(int x, int y) : GameEntity(x, y, '3') {}
    Ship() : Ship(0, 0) {}

    // Methods
    void move(int dx, int dy) // override
    {
        tuple<int, int> position = getPos();
        int x = get<0>(position);
        int y = get<1>(position);
        position = make_tuple(x + dx, y + dy);
        
        setPos(position);
    }
};

#endif
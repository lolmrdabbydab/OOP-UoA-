#ifndef MINE_H
#define MINE_H

#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

#include "Utils.h"
#include "GameEntity.h"
#include "Effect.h"

using namespace std;

class Mine : public GameEntity, public Effect
{
public:
    // Constructors
    Mine(int x, int y) : GameEntity(x, y, '1') {}
    Mine() : Mine(0, 0) {}

    // Methods
    void apply(GameEntity &entity) override
    {
        setPos(-1, -1);
        setType('2');
    }
};

#endif
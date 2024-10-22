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
#include "Explosion.h"

using namespace std;

class Mine : public GameEntity
{
public:
    // Constructors
    Mine(int x, int y) : GameEntity(x, y, '1') {}
    Mine() : Mine(0, 0) {}

    // Methods
    Explosion explode() // override
    {
        setType('2');
        return Explosion();
    }
};

#endif
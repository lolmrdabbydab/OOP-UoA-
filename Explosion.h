#ifndef EXPLOSION_H
#define EXPLOSION_H

#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

#include "Utils.h"
#include "GameEntity.h"
#include "Effect.h"

using namespace std;

class Explosion : public GameEntity, public Effect
{
public:
    // Constructors
    Explosion(int x, int y) : GameEntity(x, y, '0') {}
    // Explosion() : Explosion(0, 0) {}

    // Methods
    void apply(GameEntity &entity) override
    {
        entity.setPos(make_tuple(-1, -1));
        entity.setType('2');
    }
};

#endif
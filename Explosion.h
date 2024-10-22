#ifndef EXPLOSION_H
#define EXPLOSION_H

#include "GameEntity.h"
#include "Effect.h"

using namespace std;

class Explosion : public GameEntity, public Effect
{
public:
    // Constructors
    Explosion(int x, int y) : GameEntity(x, y, '0') {}

    // Methods
    void apply(GameEntity &entity)
    {
        entity.setPos(make_tuple(-1, -1));
        entity.setType('2');
    }
};

#endif
#ifndef MINE_H
#define MINE_H

#include <tuple>

#include "GameEntity.h"
#include "Explosion.h"

using namespace std;

class Mine : public GameEntity
{
public:
    // Constructors
    Mine(int x, int y) : GameEntity(x, y, '1') {}

    // Methods
    Explosion explode()
    {
        setType('2');
        Explosion tempExplosion(get<0>(position), get<1>(position));
        return tempExplosion;
    }
};

#endif
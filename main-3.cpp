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
#include "Game.h"

using namespace std;

int main()
{
    Game game;
    game.initGame(5, 5, 10, 10);
    game.gameLoop(1, 5);
    return 0;
}
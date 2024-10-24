#include <iostream>
#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */
#include <vector>   /* vector */

#include "Game.hpp"
#include "Robot.hpp"
#include "GridItem.hpp"
#include "Helper.hpp"
#include "Interactable.hpp"
#include "Goal.hpp"
#include "Obstacle.hpp"

using namespace std;

int main()
{
    vector<pair<int, int>> obstacleList = {make_pair(1, 1), make_pair(2, 2)};
    Game game(3, 3, obstacleList);
    game.movePlayer(1, 0);
    game.movePlayer(1, 0);
    game.movePlayer(0, 1);
    game.movePlayer(0, 1);

    return 0;
}

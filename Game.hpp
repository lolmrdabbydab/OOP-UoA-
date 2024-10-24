#ifndef GAME_HPP
#define GAME_HPP

#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */
#include <vector>   /* vector */

#include "Robot.hpp"
#include "GridItem.hpp"
#include "Helper.hpp"
#include "Interactable.hpp"
#include "Goal.hpp"
#include "Obstacle.hpp"

using namespace std;

class Game
{
protected:
    vector<pair<int, int>> obstacleCoordinates;

public:
    // Constructors
    Game(int width, int height, vector<pair<int, int>> obstacleCoordinates)
    {
        Robot(width, height);
    }
    Game();

    // Getters

    // Setters

    // Methods

    // Destructor
    ~Game();
};

#endif // GAME_HPP

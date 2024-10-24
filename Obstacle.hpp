#ifndef OBSTACLE_HPP
#define OBSTACLE_HPP

#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */

#include "GridItem.hpp"
#include "Interactable.hpp"
#include "Robot.hpp"
#include "Helper.hpp"

using namespace std;

class Obstacle : Interactable
{
protected:
    int obstacleX;
    int obstacleY;

public:
    // Constructors
    Obstacle(int x, int y, int width, int height) : Interactable(x, y, width, height) {}

    // Getters

    // Setters

    // Methods
    bool interact(Robot *player)
    {
        pair<int, int> playerPos = {playerX, playerY};
        pair<int, int> obstaclePos = {obstacleX, obstacleY};

        if (Helper::euclideanDistance(playerPos, obstaclePos) == 0)
        {
            player->takeHit();
            if (player->getHealth() == 0)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }

    InteractableType getType() { return InteractableType::OBSTACLE; }

    // Destructor
    ~Obstacle();
};

#endif // OBSTACLE_HPP

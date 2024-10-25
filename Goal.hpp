#ifndef GOAL_HPP
#define GOAL_HPP

#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */

#include "GridItem.hpp"
#include "Interactable.hpp"
#include "Robot.hpp"
#include "Helper.hpp"

using namespace std;

class Goal : public Interactable
{
protected:
    int goalX;
    int goalY;

public:
    // Constructors
    Goal(int width, int height) : Interactable(width - 1, height - 1, width, height) {}

    // Getters

    // Setters

    // Methods
    bool interact(Robot *player)
    {
        pair<int, int> playerPos = {playerX, playerY};
        pair<int, int> goalPos = {goalX, goalY};

        if (Helper::euclideanDistance(playerPos, goalPos) == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    InteractableType getType() { return InteractableType::GOAL; }

    // Destructor
    ~Goal() {}
};

#endif // GOAL_HPP

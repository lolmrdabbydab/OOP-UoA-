#ifndef ROBOT_HPP
#define ROBOT_HPP

#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */

#include "GridItem.hpp"

using namespace std;

class Robot : public GridItem
{
protected:
    int health;

public:
    // Constructors
    Robot(int gridWidth, int gridHeight) : GridItem(0, 0, gridWidth, gridHeight), health(3) {}
    Robot() : GridItem(), health(0) {}

    // Getters
    int getHealth() { return health; }

    // Setters

    // Methods
    void takeHit() // Decrements the health of the robot. The robot cannot have negative health
    {
        if (health - 1 >= 0)
        {
            health--;
        }
    }
    bool move(int xOffset, int yOffset) // moves the robot in the x or y directions by the provided number of steps. The robot should only be able to move either the x direction or y direction in one call of this function but not both at the same time. So (0,-1) and (3,0) are legal moves for example but (1,3) is not. If the robot makes a legal move within the bounds of the grid then return true and otherwise false.
    {
        if ((xOffset == 0) || (yOffset == 0))
        {
            if ( ((playerX + xOffset >= 0) && (playerX + xOffset <= gridWidth - 1)) && ( (playerY + yOffset >= 0) && (playerY + yOffset <= gridHeight - 1) ) )
            {
                playerX += xOffset;
                playerY += yOffset;

                return true;
            }
        }
        else
        {
            return false;
        }
    }

    // Destructor
    ~Robot() {}
};

#endif // ROBOT_HPP

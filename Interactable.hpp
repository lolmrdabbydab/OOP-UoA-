#ifndef INTERACTABLE_HPP
#define INTERACTABLE_HPP

#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */

#include "GridItem.hpp"
#include "Robot.hpp"

using namespace std;

enum InteractableType
{
    GOAL,
    OBSTACLE
};

class Interactable : public GridItem
{
protected:
    InteractableType type;
public:
    static int interactableCount;

    // Constructors
    Interactable(int x, int y, int width, int height) : GridItem(x, y, width, height) { interactableCount++; }
    Interactable() : GridItem() { interactableCount++; }

    // Getters

    // Setters

    // Methods
    virtual bool interact(Robot *player) = 0;
    virtual InteractableType getType() = 0;

    static int getActiveInteractableCount() { return Interactable::interactableCount; }

    // Destructor
    ~Interactable() { interactableCount--; }
};

int Interactable::interactableCount = 0;

#endif // INTERACTABLE_HPP

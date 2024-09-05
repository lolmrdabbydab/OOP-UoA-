#include <iostream>
#include <string>

#include "Car.h"
#include "Tesla.h"
#include "Ford.h"
#include "Fleet.h"

using namespace std;

// Constructors
    /* creates a fleet containing pointers to 5 Car objects as an array; the array should have Tesla, Ford, Car, Ford, Tesla. */
Fleet::Fleet() : fleet(new Car*[5])
{
    fleet[0] = new Tesla('S', 10000);
    fleet[1] = new Ford(1, 20000);
    fleet[2] = new Car(30000);
    fleet[3] = new Ford(2, 40000);
    fleet[4] = new Tesla('T', 50000);
}

// Getters
Car** Fleet::get_fleet() { return fleet; }
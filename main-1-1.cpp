#include <iostream>
#include <string>
#include <ctime>

#include "Vehicle.h"
#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"

using namespace std;

int main()
{
    // -= Variable =-
    Vehicle v;
    
    // -= Main =-
    cout << time(0) - v.getParkingDuration() << endl;
    
    return 0;
}

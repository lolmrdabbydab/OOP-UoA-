#include <iostream>
#include <stdio.h>  /* printf, scanf, puts, NULL */
#include <stdlib.h> /* srand, rand */
#include <time.h>   /* time */
#include <utility>  /* pair */

#include "Robot.hpp"
#include "GridItem.hpp"
#include "Helper.hpp"

using namespace std;

int main()
{
    Robot p(5, 5);
    cout << p.move(0, 1) << endl;
    cout << "pos: " << p.getCoordinates().first << " | " << p.getCoordinates().second << endl;
    cout << p.move(2, 0) << endl;
    cout << "pos: " << p.getCoordinates().first << " | " << p.getCoordinates().second << endl;
    cout << p.move(0, 0) << endl;
    cout << "pos: " << p.getCoordinates().first << " | " << p.getCoordinates().second << endl;
    cout << p.move(-1, 2) << endl;
    cout << "pos: " << p.getCoordinates().first << " | " << p.getCoordinates().second << endl;

    return 0;
}
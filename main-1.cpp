#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

#include "Utils.h"
#include "GameEntity.h"
// #include "Effect.h"

using namespace std;

int main()
{
    GameEntity a(10, 0, '0');
    GameEntity b(0, 10, '1');

    cout << "Distance: " << Utils::calculateDistance(a.getPos(), b.getPos()) << endl;

    return 0;
}
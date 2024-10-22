#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <string>
#include <tuple>
#include <random>
#include <time.h>

#include "Utils.h"
#include "GameEntity.h"
// #include "Effect.h"

using namespace std;

class Utils
{
public:
    static tuple<int, int> generateRandomPos(int gridWidth, int gridHeight)
    {
        srand(time(NULL));
        int x = (rand() * gridWidth) / RAND_MAX;
        int y = (rand() * gridHeight) / RAND_MAX;
        return make_tuple(x, y);
    }
    static double calculateDistance(tuple<int, int> pos1, tuple<int, int> pos2)
    {
        return sqrt(pow(get<0>(pos1) - get<0>(pos2), 2) + pow(get<1>(pos1) - get<1>(pos2), 2));
    }
};

#endif
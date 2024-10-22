#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <tuple>
#include <random>
#include <time.h>

using namespace std;

class Utils
{
public:
    static tuple<int, int> generateRandomPos(int gridWidth, int gridHeight)
    {
        srand(time(NULL));
        int x = rand() % (gridWidth + 1);
        int y = rand() % (gridHeight + 1);
        return make_tuple(x, y);
    }
    static double calculateDistance(tuple<int, int> pos1, tuple<int, int> pos2)
    {
        return sqrt(pow(get<0>(pos1) - get<0>(pos2), 2) + pow(get<1>(pos1) - get<1>(pos2), 2));
    }
};

#endif
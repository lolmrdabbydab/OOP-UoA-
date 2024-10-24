#ifndef HELPER_HPP
#define HELPER_HPP

#include <stdio.h> /* printf, scanf, puts, NULL */
#include <utility> /* pair */
#include <cmath>

using namespace std;

class Helper
{
public:
    // Function to calculate the euclidean distance between two coordinates.
    static double euclideanDistance(pair<int, int> item1, pair<int, int> item2)
    {
        return sqrt(pow(get<0>(item2) - get<0>(item1), 2) + pow(get<1>(item2) - get<1>(item1), 2));
    }
};

#endif // HELPER_HPP
#include <iostream>
#include "Addition.h"

class UnitTest
{
private:
    void testAddition()
    {
        Addition addition;

        if (addition.add(1, 2) != 3)
        {
            std::cout << "Test 1 failed!" << std::endl;
        }
        
        if (addition.add(0, 0) != 0)
        {
            std::cout << "Test 2 failed!" << std::endl;
        }

        if (addition.add(-1, 1) != 0)
        {
            std::cout << "Test 3 failed!" << std::endl;
        }

        if (addition.add(-5, -5) != -10)
        {
            std::cout << "Test 4 failed!" << std::endl;
        }
    }

public:
    void runTests()
    {
        testAddition();
    }
};
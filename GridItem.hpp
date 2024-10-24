#ifndef GRIDITEM_HPP
#define GRIDITEM_HPP

#include <stdio.h> /* printf, scanf, puts, NULL */
#include <utility> /* pair */

using namespace std;

class GridItem
{
protected:
    int gridWidth;
    int gridHeight;
    int playerX;
    int playerY;

public:
    static int gridItemCount;

    // Constructors
    GridItem(int x, int y, int width, int height) : playerX(x), playerY(y), gridWidth(width), gridHeight(height) { gridItemCount++; }
    GridItem() : GridItem(0, 0, 0, 0) {}

    // Getters
    pair<int, int> getCoordinates() { return make_pair(playerX, playerY); }
    int getGridWidth() { return gridWidth; }
    int getGridHeight() { return gridHeight; }
    static int getActiveGridItemCount() { return GridItem::gridItemCount; }

    // Setters
    void setCoordinates(int x, int y)
    {
        playerX = x;
        playerY = y;
    }

    // Methods

    // Destructor
    virtual ~GridItem() { gridItemCount--; }
};

int GridItem::gridItemCount = 0;

#endif // GRIDITEM_HPP

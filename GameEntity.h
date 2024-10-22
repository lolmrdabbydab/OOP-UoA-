#include <iostream>
#include <tuple>
#include <string>

using namespace std;

enum GameEntityType
{
    ExplosionType,
    MineType,
    NoneType,
    ShipType
};

class GameEntity
{
private:
    tuple<int, int> position;
    GameEntityType type;

public:
    // Constructors
    GameEntity(int x, int y, char type) : position(make_tuple(x, y)), type(type) {}
    GameEntity() {}
};
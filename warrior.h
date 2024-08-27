#ifndef WARRIOR_H
#define WARRIOR_H

#include <iostream>
#include <string>

#include "player.h"

using namespace std;

class Warrior : public Player
{
private:
    string weapon;

public:
    // Constructors
    Warrior(string name, int health, int damage, string weapon);
    Warrior();

    // Getters
    string getWeapon();
    
    // Setters
    void setWeapon(string weapon);

    // Methods
    void swingWeapon(Player* opponent);
};


#endif
#ifndef WIZARD_H
#define WIZARD_H

#include <iostream>
#include <string>

#include "player.h"

using namespace std;

class Wizard : public Player
{
private:
    int mana;

public:
    // Constructors
    Wizard(string name, int health, int damage, int mana);
    Wizard();

    // Getters
    int getMana();
    
    // Setters
    void setMana(int mana);

    // Methods
    void castSpell(Player* opponent);
};


#endif
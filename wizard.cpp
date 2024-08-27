#include <iostream>
#include <string>

#include "player.h"
#include "wizard.h"

using namespace std;

Wizard::Wizard(string name, int health, int damage, int mana)
{
    Player(name, health, damage);
    this->mana = mana;
};
Wizard::Wizard() : Wizard("", 0, 0, 0) {};

// Getters
int Wizard::getMana() { return mana; }

// Setters
void Wizard::setMana(int mana) { this->mana = mana; }

// Methods
void Wizard::castSpell(Player *opponent)
{
    opponent->setHealth(opponent->getHealth() - mana);
    cout << getName() << " casts a spell on " << opponent->getName() << " for " << getDamage() << " damage.\n";
}
#include <iostream>
#include <string>

#include "player.h"
#include "warrior.h"

using namespace std;

Warrior::Warrior(string name, int health, int damage, string weapon) : Player(name, health, damage), weapon(weapon) {}
Warrior::Warrior() : Warrior("", 0, 0,"") {}

// Getters
string Warrior::getWeapon() { return weapon; }

// Setters
void Warrior::setWeapon(string weapon) { this->weapon = weapon; }

// Methods
void Warrior::swingWeapon(Player *opponent)
{
    attack(opponent, damage);
    cout << name << " swings their " << weapon << " at " << opponent->getName() << "!\n";
}
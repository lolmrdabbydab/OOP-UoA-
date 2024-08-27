#include <iostream>
#include <string>

#include "player.h"

using namespace std;

Player::Player(string name, int health, int damage) : name(name), health(health), damage(damage) {};
Player::Player() : Player("", 0, 0) {};

string Player::getName() : { return name; }
int Player::getHealth() : { return health; }
int Player::getDamage() : { return damage; }

void Player::setName(string name) { this->name = name; }
void Player::setHealth(int health) { this->health = health; }
void Player::setDamage(int damage) { this->damage = damage; }

void Player::attack(Player* opponent, int damage)
{
    opponent->health -= damage;
}

void Player::takeDamage(int damage)
{
    health -= damage;
    cout << name << " takes " << damage << " damage. Remaining health: " << health << "\n";
}
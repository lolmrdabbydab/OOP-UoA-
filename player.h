#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

using namespace std;

class Player
{
protected:
    string name;
    int health;
    int damage;

public:
    // Constructors
    Player(string name, int health, int damage);
    Player();

    // Getters
    string getName();
    int getHealth();
    int getDamage();

    // Setters
    void setName(string name);
    void setHealth(int health);
    void setDamage(int damage);
    
    // Methods
    void attack(Player* opponent, int damage);
    void takeDamage(int damage);
};






#endif
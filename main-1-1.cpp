
#include <iostream>
#include <string>

#include "player.h"
#include "wizard.h"
#include "warrior.h"

using namespace std;

int main()
{
    // -= Variable =-
    Wizard wizard("Gandalf", 100, 20, 50);        // Wizard(name, health, damage, mana)
    Warrior warrior("Aragorn", 120, 25, "Sword"); // Warrior(name, health, damage, weapon)

    // -= Main =-
    cout << "Let the battle begin!" << endl;

    while (wizard.getHealth() > 0 && warrior.getHealth() > 0)
    {
        wizard.castSpell(&warrior);
        warrior.takeDamage(wizard.getMana());
        
        if (warrior.getHealth() > 0)
        {
            warrior.swingWeapon(&wizard);
            wizard.takeDamage(warrior.getDamage());
        }
    }

    if (wizard.getHealth() > 0)
    {
        cout << wizard.getName() << " wins!" << endl;
    }
    else
    {
        cout << warrior.getName() << " wins!" << endl;
    }
    
    return 0;
}

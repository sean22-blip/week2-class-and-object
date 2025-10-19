#include <iostream>
#include <string>

using namespace std;

class Hero
{

private:
    int match = 3;
    string name;
    int health;
    int armor;
    int power;
    string weapon;

    // Define all the attributes here...
    // [ your code ]

public:
    // Define the constructor and methods here ...
    Hero(string name, int health, int armor, int power, string weapon)
    {
        this->name = name;
        this->health = health;
        this->armor = armor;
        this->power = power;
        this->power = power;
        this->weapon = weapon;
        // assign each attributes' value from constructor param here...
        // [ your code ]
    }

    void info(int player)
    {
        // process display hero info here...
        // [ your code ]
        cout << " Player " << player << '\n';
        cout << "   - Name: " << name << endl;
        cout << "   - Health: " << health << endl;
        cout << "   - Armor: " << armor << endl;
        cout << "   - Power: " << power << endl;
        cout << "   - Weapon: " << weapon << endl;
    }
void strike(Hero &enemy)
{
    char fightOption;
    while (enemy.health > 0 && health > 0)
    {
        // Player's turn
        cout << name << "'s Turn" << '\n';
        cout << "P or K : ";
        cin >> fightOption;

        if (fightOption == 'P' || fightOption == 'p')
        {
            enemy.armor -= 15;
            if (enemy.armor < 0) enemy.armor = 0;
            enemy.health -= 10;
            if (enemy.health < 0) enemy.health = 0;
        }
        else if (fightOption == 'K' || fightOption == 'k')
        {
            enemy.armor -= 10;
            if (enemy.armor < 0) enemy.armor = 0;
            enemy.health -= 15;
            if (enemy.health < 0) enemy.health = 0;
        }
        else
        {
            cout << "Enter a valid choice, your turn is skipped..." << endl;
        }

        if (enemy.health <= 0) break; 


        cout << enemy.name << "'s Turn" << '\n';
        cout << "P or K: ";
        cin >> fightOption;

        if (fightOption == 'P' || fightOption == 'p')
        {
            armor -= 15;
            if (armor < 0) armor = 0;
            health -= 10;
            if (health < 0) health = 0;
        }
        else if (fightOption == 'K' || fightOption == 'k')
        {
            armor -= 10;
            if (armor < 0) armor = 0;
            health -= 15;
            if (health < 0) health = 0;
        }
        else
        {
            cout << "Enter a valid choice, your turn is skipped..." << endl;
        }
    }
    if (health <= 0)
        cout << enemy.name << " WINS!" << endl;
    else if (enemy.health <= 0)
        cout << name << " WINS!" << endl;

    match++;
}


    string getName()
    {
        // this won't eerror when you create the name attribute
        return name;
    }

    // getter methods
    int getHealth()
    {
        // this won't error when you create the health attribute
        return health;
    }

    int getArmor()
    {
        // this won't error when you create the armor attribute
        return armor;
    }

    int getPower()
    {
        // this won't error when you create the power attribute
        return power;
    }
};
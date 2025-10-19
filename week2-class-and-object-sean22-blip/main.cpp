#include <iostream>
#include "utils/Hero.hpp" // this is custom include header file

int main()
{
    // implement your code to test the functional of Hero class here ...
    // [This will score by automate testing too.]
    Hero p1("Richard", 50, 50, 25, "sword");
    Hero e1("Rascal", 40, 15, 10, "Bow and Arrow");
    p1.info(1);
    e1.info(2);
    p1.strike(e1);
    cout << e1.getName()  << endl;
    cout << "Armor HP: " << e1.getArmor() << '\n';
    cout << "Health: " << e1.getHealth() << '\n';
    e1.strike(p1);
    cout << p1.getName() << endl;
    cout << "Armor HP:  " << p1.getArmor() << '\n';
    cout << "Health: " << p1.getHealth() << '\n';

    return 0;
}
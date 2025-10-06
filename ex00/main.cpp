#include "ClapTrap.hpp"

int main() 
{
    ClapTrap a("Alpha");
    ClapTrap b("Bravo");

    a.attack("Bravo");
    b.takeDamage(a.getAttackDamage());

    a.setAttackDamage(3);
    a.attack("Bravo");
    b.takeDamage(a.getAttackDamage());
    b.beRepaired(3);

    int i = 0;
    while (i < 11)
    {
        a.attack("Bravo");
        b.takeDamage(a.getAttackDamage());
        i++;
    }
    return 0;
}
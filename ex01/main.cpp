#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() 
{
    ClapTrap a("Alpha");
    ClapTrap b("Bravo");
    ScavTrap c("Charlie");
    ScavTrap d("Delta");

    std::cout << "\n[Testing ClapTrap]" << std::endl;
    a.attack("Bravo");
    b.takeDamage(a.getAttackDamage());

    a.setAttackDamage(3);
    a.attack("Bravo");
    b.takeDamage(a.getAttackDamage());
    b.beRepaired(3);

    int i = 0;
    while (i < 5)
    {
        a.attack("Bravo");
        b.takeDamage(a.getAttackDamage());
        i++;
    }

    std::cout << "\n[Testing ScavTrap]" << std::endl;
    c.attack("Delta");
    d.takeDamage(c.getAttackDamage());

    c.setAttackDamage(50);
    c.attack("Delta");
    d.takeDamage(c.getAttackDamage());
    d.beRepaired(5);
    d.guardGate();

    int j = 0;
    while (j < 5)
    {
        c.attack("Delta");
        d.takeDamage(c.getAttackDamage());
        j++;
    }

    return 0;
}
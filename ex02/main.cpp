#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

#include "FragTrap.hpp"

int main() 
{
    ClapTrap a("Alpha");
    ClapTrap b("Bravo");
    FragTrap f1("Frank");
    FragTrap f2("Fiona");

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

    std::cout << "\n[Testing FragTrap]" << std::endl;
    f1.attack("Fiona");
    f2.takeDamage(f1.getAttackDamage());

    f1.setAttackDamage(50);
    f1.attack("Fiona");
    f2.takeDamage(f1.getAttackDamage());
    f2.beRepaired(50);
    f1.highFivesGuys();
    f2.highFivesGuys();

    int j = 0;
    while (j < 5)
    {
        f1.attack("Fiona");
        f2.takeDamage(f1.getAttackDamage());
        j++;
    }

    return 0;
}
/*
┌─────────────┐
│  ClapTrap   │
├─────────────┤
│ - _name     │
│ - _hitPoints│
│ - _energyPoints│
│ - _attackDamage│
├─────────────┤
│ + ClapTrap(name) │
│ + ~ClapTrap()    │
│ + attack(target) │
│ + takeDamage(amount) │
│ + beRepaired(amount)│
│ + getAttackDamage() │
└─────────────┘
        ▲
┌────────────┴─────────────┐
│                          │
┌─────────────┐            ┌─────────────┐
│  ScavTrap   │            │  FragTrap   │
├─────────────┤            ├─────────────┤
│             │            │             │
├─────────────┤            ├─────────────┤
│ + ScavTrap(name) │       │ + FragTrap(name) │
│ + ~ScavTrap()    │       │ + ~FragTrap()    │
│ + attack(target) │ ◄─ sobrescrito opcional │
│ + guardGate()    │       │ + highFivesGuys()│
└─────────────┘            └─────────────┘
        ▲
        │
┌─────────────┐
│ DiamondTrap │
├─────────────┤
│ - _name     │  ← nombre propio
├─────────────┤
│ + DiamondTrap(name) │
│ + ~DiamondTrap()    │
│ + whoAmI()          │
│ + attack(target)    │ ← usa ScavTrap::attack
│ + takeDamage(amount)│ ← heredado de ClapTrap
│ + beRepaired(amount)│ ← heredado de ClapTrap
│ + highFivesGuys()   │ ← heredado de FragTrap
│ + guardGate()       │ ← heredado de ScavTrap
└─────────────┘
*/
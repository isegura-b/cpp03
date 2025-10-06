#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

#include "DiamondTrap.hpp"

int main() 
{
    DiamondTrap dt("Diamo");

    std::cout << "\n[Testing DiamondTrap]" << std::endl;
    dt.attack("Enemy");
    dt.takeDamage(20);
    dt.beRepaired(10);
    dt.highFivesGuys();
    dt.guardGate();
    dt.whoAmI();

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
                     │
          ┌──────────┴──────────┐
          │                     │
   ┌─────────────┐        ┌─────────────┐
   │  ScavTrap   │        │  FragTrap   │
   ├─────────────┤        ├─────────────┤
   │             │        │             │
   │             │        │             │
   ├─────────────┤        ├─────────────┤
   │+ ScavTrap(name) │   │ + FragTrap(name) │
   │+ ~ScavTrap()    │   │ + ~FragTrap()    │
   │+ attack(target) │◄─sobrescrito opcional│
   │+ guardGate()    │   │ + highFivesGuys()│
   └─────────────┘        └─────────────┘
   */
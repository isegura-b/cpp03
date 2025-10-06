#include "ScavTrap.hpp"

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name) //se tiene que inicializar un claptrap para poder reasignarlo scavtrap
{
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 20;
    std::cout << "ScavTrap " << this->_name << " constructed!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    *this = other;
    std::cout << "ScavTrap " << this->_name << " copied!" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << this->_name << " destroyed!" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

void ScavTrap::attack(const std::string &target)
{
    if (this->_energyPoints <= 0)
        std::cout << "ScavTrap " << this->_name << " has NO energy points left to attack!" << std::endl;
    else if (this->_hitPoints <= 0)
        std::cout << "ScavTrap " << this->_name << " has NO hit points left!" << std::endl;
    else
    {
        this->_energyPoints--;
        std::cout << "ScavTrap " << this->_name << " attacks " << target
                  << ", causing " << this->_attackDamage << " points of damage!" << std::endl;
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << this->_name << " is now in Gate keeper mode!" << std::endl;
}

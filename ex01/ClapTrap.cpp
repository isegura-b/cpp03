#include "ClapTrap.hpp"

ClapTrap::ClapTrap(const std::string &name)
    : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << _name << " constructed!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    *this = other;
    std::cout << "ClapTrap " << _name << " copied!" << std::endl;
}

ClapTrap::~ClapTrap() 
{
    std::cout << "ClapTrap " << _name << " destroyed!" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other) 
    {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

void ClapTrap::attack(const std::string &target)
{
    if (_energyPoints <= 0) 
        std::cout << "ClapTrap " << _name << " has NO energy points left to attack!" << std::endl;
    else if (_hitPoints <= 0)
        std::cout << "ClapTrap " << _name << " has NO hit points lefts!" << std::endl;
    else
    {
        _energyPoints--;
        std::cout << "ClapTrap " << _name << " attacks " << target
                  << ", causing " << _attackDamage << " points of damage!" << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hitPoints <= 0) 
    {
        std::cout << "ClapTrap " << _name << " is already destroyed!" << std::endl;
        return;
    }
    _hitPoints -= amount;
    if (_hitPoints < 0) 
        _hitPoints = 0;
    std::cout << "ClapTrap " << _name << " takes " << amount
              << " points of damage! Hit Points left: " << _hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) 
{
    if (_energyPoints <= 0) 
        std::cout << "ClapTrap " << _name << " cannot repair itself!" << std::endl;
    else if (_hitPoints <= 0)
        std::cout << "ClapTrap " << _name << " has NO hit points lefts!" << std::endl;  
    else
    {
        _hitPoints += amount;
        _energyPoints--;
        std::cout << "ClapTrap " << _name << " repairs itself, recovering "
                  << amount << " hit points! Current HP: " << _hitPoi:nts << std::endl;
    }
}

int ClapTrap::getAttackDamage()
{
    return _attackDamage;
}

void ClapTrap::setAttackDamage(int damage)
{
    this->_attackDamage = damage;
}
#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap 
{
private:
    std::string _name;

public:
    DiamondTrap(const std::string &name);
    DiamondTrap(const DiamondTrap &other);
    DiamondTrap &operator=(const DiamondTrap &other);
    ~DiamondTrap();

    using ScavTrap::attack;  // usamos el attack de ScavTrap
    void whoAmI();           // muestra su propio nombre y el nombre de ClapTrap
};

#endif

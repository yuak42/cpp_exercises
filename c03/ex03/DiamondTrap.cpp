#include "DiamondTrap.hpp"

// Orthodox Canonical Form
DiamondTrap::DiamondTrap()
{

}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
{

}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{

}

DiamondTrap::~DiamondTrap()
{
	
}

// Other constructor
DiamondTrap::DiamondTrap(std::string name) : _name(name), ClapTrap(name)
{
	this->ClapTrap::_name = ClapTrap::_name + "_clap_name";
	this->_hitPoints = FragTrap::_hitPoints;
	this->_energyPoints = ScavTrap::_energyPoints;
	this->_attackDamage = FragTrap::_attackDamage;	
}

// Public member functions
void Diamond::attack(const std::string& target)
{
	ScavTrap::attack(target);
}

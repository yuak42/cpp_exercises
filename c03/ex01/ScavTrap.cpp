#include <iostream>

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

// Orthodox Canonical Form
ScavTrap::ScavTrap() _name("Default"), _hitPoints(100), _energyPoints(50), _attackDamage(20)
{
	std::cout << "Default Constructor: ScavTrap " << _name << " is constructed." << std::endl; 
}

ScavTrap::ScavTrap(const ScavTrap& other)
{

}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	 
}

ScavTrap::~ScavTrap()
{
	std::cout << "Destructor: ScavTrap " << _name << " is destructed." << std::endl; 
}

// Other Constructor
ScavTrap::ScavTrap(std::string name) : _name(name), _hitPoints(100), _energyPoints(50), _attackDamage(20)
{
	std::cout << "Constructor: ScavTrap " << _name << " is constructed." << std::endl; 
}

// Public member functions
void guardGate()
{
	std::cout << "ScavTrap " << _name << " is now in Gate Keeper mode." << std::endl;
}
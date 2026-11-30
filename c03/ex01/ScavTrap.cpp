#include <iostream>

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

// Orthodox Canonical Form
ScavTrap::ScavTrap() : ClapTrap()
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "Default Constructor: ScavTrap " << _name << " is constructed." << std::endl; 
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;
	std::cout << "Copy Constructor: ScavTrap " << _name << " is constructed." << std::endl; 
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: ScavTrap " << _name << " was same object with argument passed, so it is not assigned." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: ScavTrap " << _name << " will be assigned." << std::endl;
	_name = other._name;
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;
	std::cout << "Copy Assignment Operator: ScavTrap " << _name << " is assigned." << std::endl;
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "Destructor: ScavTrap " << _name << " is destructed." << std::endl; 
}

// Other Constructor
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "Constructor: ScavTrap " << _name << " is constructed." << std::endl; 
}

// Public member functions
void ScavTrap::attack(const std::string& target)
{
	if (isDead() || !haveEnergy())
		return ;
	_energyPoints--;
	std::cout << "ScavTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << _name << " is now in Gate Keeper mode." << std::endl;
}
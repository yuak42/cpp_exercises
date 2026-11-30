#include <iostream>

#include "FragTrap.hpp"

// Orthodox Canonical Form
FragTrap::FragTrap() : ClapTrap("Default")
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "Default constructor: FragTrap " << _name << " is constructed." << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other._name)
{
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;
	std::cout << "Copy constructor: FragTrap " << _name << " is constructed." << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: FragTrap " << _name << " was same object with argument passed, so it is not assigned." << std::endl;
		return *this;
	}
	std::cout << "Copy assignment operator: FragTrap " << _name << " will be assigned." << std::endl;
	_name = other._name;
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;
	std::cout << "Copy assignment operator: FragTrap " << _name << " is assigned." << std::endl;
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "Destructor: FragTrap " << _name << " is constructed." << std::endl;
}

// Other constructor
FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "Constructor: FragTrap " << _name << " is constructed." << std::endl;
}


// Public member functions
void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap requests HIGH FIVES..." << std::endl;
}
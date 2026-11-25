#include <iostream>

#include "ClapTrap.hpp"

// Orthodox Canonical Form
ClapTrap::ClapTrap() : _name("Default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Default Constructor: " << _name << " is constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : _name(other._name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Copy Constructor: " << _name << " is constructed." << std::endl;
}

ClapTrap& operator=(const ClapTrap& other) : _name("Default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Copy Assignment Operator: " << _name << " is constructed." << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor: " << _name << " is destructed." << std::endl;
}

// Other Constructor
ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Constructor: " << _name << " is constructed." << std::endl;
}

// Public member functions
void attack(const std::string& target)
{
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << "points of damage!" << std::endl;
}

void takeDamage(unsigned int amount)
{

}

void beRepaired(unsigned int amount)
{
	if (isDead() || haveEnergy())
		return ;
	_hitPoints += amount;
	_energyPoints--;
	std::cout << _name << " is repaired!" << std::endl;
}

bool isDead()
{
	if (_hitPoints == 0)
	{
		std::cout << _name << " is dead!" << std::endl;
		return true;
	}
	return false;
}

bool haveEnergy()
{
	if (_energyPoints == 0)
	{
		std::cout << _name << " does not have any energy!" << std::endl;
		return false;
	}
	return true;
}
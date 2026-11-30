#include <iostream>
#include <iomanip>

#include "ClapTrap.hpp"

// Orthodox Canonical Form
ClapTrap::ClapTrap() : _name("Default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Default Constructor: ClapTrap " << _name << " is constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : _name(other._name), _hitPoints(other._hitPoints), _energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
	std::cout << "Copy Constructor: ClapTrap " << _name << " is constructed." << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: ClapTrap " << _name << " was same object with argument passed, so it is not assigned." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: ClapTrap " << _name << " will be assigned." << std::endl;
	_name = other._name;
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;
	std::cout << "Copy Assignment Operator: ClapTrap " << _name << " is assigned." << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor: ClapTrap " << _name << " is destructed." << std::endl;
}

// Other Constructor
ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Constructor: ClapTrap " << _name << " is constructed." << std::endl;
}

// Public member functions
void ClapTrap::attack(const std::string& target)
{
	if (isDead() || !haveEnergy())
		return ;
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (isDead())
		return ;
	if (_hitPoints < amount)
		amount = _hitPoints;
	_hitPoints -= amount;
	std::cout << "ClapTrap " << _name << " took " << amount << " damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (isDead() || !haveEnergy())
		return ;
	_hitPoints += amount;
	_energyPoints--;
	std::cout << "ClapTrap "  << _name << " is repaired! (+" << amount << " HP)" << std::endl;
}

void ClapTrap::printStatus( void )
{
	std::cout << std::endl << "============ Status Message ============" << std::endl;
	std::cout << std::setw(10) << "Name: "  << _name << std::endl;
	std::cout << std::setw(10) << "HP: " << _hitPoints << std::endl;
	std::cout << std::setw(10) << "Energy: " << _energyPoints << std::endl;
	std::cout << std::setw(10) << "Attack: " << _attackDamage << std::endl;
	std::cout << std::endl;
}

// Private Member Functions
bool ClapTrap::isDead()
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " is dead!" << std::endl;
		return true;
	}
	return false;
}

bool ClapTrap::haveEnergy()
{
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap "  << _name << " does not have any energy!" << std::endl;
		return false;
	}
	return true;
}
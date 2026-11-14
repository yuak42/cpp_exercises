#include <iostream>

#include "Zombie.hpp"

Zombie::Zombie() {}

Zombie::Zombie( std::string name) { this->_name = name; }

Zombie::~Zombie() {	std::cout << this->_name << " is dead now!" << std::endl; }

void	Zombie::announce( void ) { std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl; }

void	Zombie::setName( std::string name ) { this->_name = name; }
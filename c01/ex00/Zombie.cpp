#include <iostream>

#include "Zombie.hpp"

void	Zombie::announce( void ) const
{
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie( std::string name )
{

}

~Zombie()
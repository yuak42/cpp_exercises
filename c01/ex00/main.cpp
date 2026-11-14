#include "Zombie.hpp"

Zombie* newZombie( std::string name );
void	randomChump( std::string name );

int	main()
{
	Zombie*	yunus = newZombie("Yunus");

	yunus->announce();

	randomChump("Emre");

	delete yunus;

	return 0;
}
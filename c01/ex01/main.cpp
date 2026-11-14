#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int	main()
{
	Zombie* horde = zombieHorde(5, "Chump");

	int	i = 0;
	while (i < 5)
	{
		horde[i].announce();
		i++;
	}

	delete[] horde;

	return 0;
}
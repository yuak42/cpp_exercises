#include <iostream>

int	main(int ac, char **av)
{
	std::cout << "ac: " << ac << std::endl;

	for (int i = 0 ; i < ac ; i++)
	{
		std::cout << "av[" << i << "]: " << av[i] << std::endl;
	}
	return 0;
}
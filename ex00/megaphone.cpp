#include <iostream>
#include <cctype>

int	main(int ac, char **av)
{
	for (int i = 1; i < ac; i++)
	{
		std::string str = av[i];
		for (int j = 0; j < (int)str.length(); j++)
		{
			std::cout << (char)std::toupper(str[j]);
		}
	}
	return 0;
}
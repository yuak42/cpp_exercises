#include <fstream>
#include <iostream>

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Error: You must enter 3 number of arguments" << std::endl;
		return 1;
	}
	std::string		filename = av[1];
	std::ifstream	file(filename.c_str());
	if (!file.good())
	{
		std::cerr << "Error: There is no file called '" << filename << "'" << std::endl;
		return 1;
	}

	std::string	line;
	while (	std::getline(file, line) )
	{
		std::cout << line << std::endl;
	}
	return 0;
}
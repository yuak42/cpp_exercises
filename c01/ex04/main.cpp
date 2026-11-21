#include <fstream>
#include <iostream>

void	replace(std::string& line, std::string s1, std::string s2);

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
		std::cerr << "Error: Something wrong with the file '" << filename << "'" << std::endl;
		return 1;
	}

	std::ofstream	file_replace(filename.append(".replace").c_str());
	std::string		line;
	while (	std::getline(file, line) )
	{
		replace(line, av[2], av[3]);
		file_replace << line << std::endl;
	}
	return 0;
}
#include <fstream>
#include <iostream>
#include <string>

void	replace(std::string& line, std::string s1, std::string s2);

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Error: You must enter 3 number of arguments" << std::endl;
		return 1;
	}
	std::string		filename = av[1];
	std::ifstream	file_in(filename.c_str());
	if (!file_in.good())
	{
		std::cerr << "Error: Something wrong with the file '" << filename << "'" << std::endl;
		return 1;
	}

	std::ofstream	file_out(filename.append(".replace").c_str());
	if (!file_out.good())
	{
		file_in.close();
		std::cerr << "Error: Output file couldn't be opened" << std::endl;
		return 1;	
	}

	std::string		line;
	std::string		content;
	while (	std::getline(file_in, line) )
	{
		content += line;
		if (!file_in.eof())
			content += "\n";
	}
	file_in.close();
	replace(content, av[2], av[3]);
	file_out << content;
	file_out.close();
	return 0;
}
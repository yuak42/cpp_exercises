#include <string>

void	replace(std::string line, std::string s1, std::string s2)
{
	size_t	pos = line.find(s1);
	if (pos == std::string::npos)
		return ;
	
}
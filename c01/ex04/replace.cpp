#include <string>

void	replace(std::string& line, std::string s1, std::string s2)
{
	while (1)
	{
		size_t	pos = line.find(s1);
		if (pos == std::string::npos)
			return ;
		line.erase(pos, s1.length());
		line.insert(pos, s2);
	}
	(void) s2;
}
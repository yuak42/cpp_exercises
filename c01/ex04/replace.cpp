#include <string>

void	replace(std::string& line, std::string s1, std::string s2)
{
	if (s1.empty())
		return ;
	size_t	pos = 0;
	while (1)
	{
		pos = line.find(s1, pos);
		if (pos == std::string::npos)
			return ;
		line.erase(pos, s1.length());
		line.insert(pos, s2);
		pos += s2.length();
	}
	(void) s2;
}
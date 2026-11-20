#include <iostream>
#include <string>

int	main()
{
	std::string 	str = "HI THIS IS BRAIN";
	std::string*	stringPTR = &str;
	std::string&	stringREF = str;

	std::cout << "str address: " << &str << std::endl;
	std::cout << "stringPTR holds " << stringPTR << std::endl;
	std::cout << "stringREF holds " << &stringREF << std::endl;

	std::cout << "str value: " << str << std::endl;
	std::cout << "stringPTR points to " << *stringPTR << std::endl;
	std::cout << "stringREF points to " << stringREF << std::endl;

	return 0;
}
#include <iostream>
#include <string>

#include "Harl.hpp"

void	Harl::debug( void )
{
	std::cout << GREEN << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << RESET << std::endl;
}

void	Harl::info( void )
{
	std::cout << BLUE << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << RESET << std::endl;
}

void	Harl::warning( void )
{
	std::cout << YELLOW << "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << RESET << std::endl;
}

void	Harl::error( void )
{
	std::cout << RED << "This is unacceptable! I want to speak to the manager now." << RESET << std::endl;
}

void	Harl::complain( std::string level )
{
	(void) level;
	char	c = static_cast<int>(level[4]);
	int 	hash_index = c % 4;

	std::cout << level << ": " << hash_index << std::endl;
}

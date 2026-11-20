#include <iostream>
#include <string>

#include "Harl.hpp"

Harl::Harl()
{
	_func_ptrs[0] = &Harl::info;
	_func_ptrs[1] = &Harl::warning;
	_func_ptrs[2] = &Harl::error;
	_func_ptrs[3] = &Harl::debug;
}

void	Harl::debug( void )
{
	std::cout << GREEN << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger.\nI really do!" << RESET << std::endl;
}

void	Harl::info( void )
{
	std::cout << BLUE << "I cannot believe adding extra bacon costs more money.\nYou didn't put enough bacon in my burger!\nIf you did, I wouldn't be asking for more!" << RESET << std::endl;
}

void	Harl::warning( void )
{
	std::cout << YELLOW << "I think I deserve to have some extra bacon for free.\nI've been coming for years, whereas you started working here just last month." << RESET << std::endl;
}

void	Harl::error( void )
{
	std::cout << RED << "This is unacceptable!\nI want to speak to the manager now." << RESET << std::endl;
}

void	Harl::complain( std::string level )
{
	char	c = static_cast<int>(level[4]);
	int 	hash_index = c % 4;

	(this->*_func_ptrs[hash_index])();
}

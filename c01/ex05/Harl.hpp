#ifndef HARL_HPP
#define HARL_HPP

// ANSI Escape Codes
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW "\033[93m"
#define BLUE    "\033[34m"

#include <string>

class Harl
{
	private:
		void	(Harl::*_func_ptrs[4])();
		void	debug( void );
		void	info( void );
		void	warning( void );
		void	error( void );
	public:
		Harl();
		void	complain( std::string level );
};

#endif
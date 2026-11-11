#include <iostream>
#include <ctime>
#include <iomanip>

#include "Account.hpp"

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

/* public */
	/* staic member functions*/
int	Account::getNbAccounts( void )
{
	return 0;
}

int	Account::getTotalAmount( void )
{
	return 0;
}

int	Account::getNbDeposits( void )
{
	return 0;
}

int	Account::getNbWithdrawals( void )
{
	return 0;
}

void	Account::displayAccountsInfos( void )
{
	Account::_displayTimestamp();
	std::cout	<< "accounts:" << _nbAccounts << ";"
				<< "total:" << _totalAmount << ";"
				<< "deposits:" << _totalNbDeposits << ";"
				<< "withdrawals:" << _totalNbWithdrawals << std::endl;
}

	/* constructor & destructor */
Account::Account(  int initial_deposit )
{
	Account::_displayTimestamp();
	this->_accountIndex = _nbAccounts;
	this->_amount = initial_deposit;
	this->_nbDeposits = 0;
	this->_nbWithdrawals = 0;
	// Account::_displayTimestamp();
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << this->_amount << ";"
				<< "created" << std::endl;
	_totalAmount += this->_amount;
	_nbAccounts++;
}

Account::~Account( void )
{
	Account::_displayTimestamp();
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << this->_amount << ";"
				<< "closed" << std::endl;
}

	/* member functions */
void	Account::makeDeposit( int deposit )
{
	Account::_displayTimestamp();
	int	p_amount = this->_amount;
	this->_amount += deposit;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "p_amount:" << p_amount << ";"
				<< "deposit:" << deposit << ";"
				<< "amount:" << this->_amount << ";"
				<< "nb_deposits:" << this->_nbDeposits << std::endl;	
	}

bool	Account::makeWithdrawal( int withdrawal )
{
	Account::_displayTimestamp();
	if (withdrawal > this->_amount)
	{ // refuse to withdraw
		std::cout	<< "index:" << this->_accountIndex << ";"
					<< "p_amount:" << this->_amount << ";"
					<< "withdrawal:refused" << std::endl; 
		return false;
	}
	int	p_amount = this->_amount;
	this->_amount -= withdrawal;
	this->_nbWithdrawals++;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "p_amount:" << p_amount << ";"
				<< "withdrawal:" << withdrawal << ";"
				<< "nb_withdrawals:" << this->_nbWithdrawals << std::endl;
	
	return true;
}

int		Account::checkAmount( void ) const
{
	return 0;
}

void	Account::displayStatus( void ) const
{
	Account::_displayTimestamp();
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << this->_amount << ";"
				<< "deposits:" << this->_nbDeposits << ";"
				<< "withdrawals:" << this->_nbWithdrawals << std::endl;
}

/* private */

// TODO later
void	Account::_displayTimestamp( void )
{
	std::time_t	now = std::time(NULL);
	std::tm		*timeinfo = std::localtime(&now);
	char	time[20];

	std::strftime(time, sizeof(time), "[%Y%m%d_%H%M%S] ", timeinfo);
	std::cout << time;
}

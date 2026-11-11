#include <iostream>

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

}

	/* constructor & destructor */
Account::Account(  int initial_deposit )
{
	this->_accountIndex = _nbAccounts;
	this->_amount = initial_deposit;
	this->_nbDeposits = 0;
	this->_nbWithdrawals = 0;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << this->_amount << ";"
				<< "created" << std::endl;
	_nbAccounts++;
}

Account::~Account( void )
{

}

	/* member functions */
void	Account::makeDeposit( int deposit )
{
	(void) deposit;
}

bool	Account::makeWithdrawal( int withdrawal )
{
	(void) withdrawal;
	return true;
}

int		Account::checkAmount( void ) const
{
	return 0;
}

void	Account::displayStatus( void ) const
{

}

/* private */
void	Account::_displayTimestamp( void )
{

}


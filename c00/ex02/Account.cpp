#include "Account.hpp"

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

/* public */
	/* staic member functions*/
int	Account::getNbAccounts( void )
{

}

int	Account::getTotalAmount( void )
{

}

int	Account::getNbDeposits( void )
{

}

int	Account::getNbWithdrawals( void )
{

}

void	Account::displayAccountsInfos( void )
{

}

	/* constructor & destructor */
Account::Account(  int initial_deposit )
{
	_nbAccounts++;
	this->_amount = inital_deposit;
}

Account::~Account( void )
{

}

	/* member functions */
void	Account::makeDeposit( int deposit )
{

}

bool	Account::makeWithdrawal( int withdrawal )
{

}

int		Account::checkAmount( void ) const
{

}

void	Account::displayStatus( void ) const
{

}

/* private */
void	Account::_displayTimestamp( void )
{

}


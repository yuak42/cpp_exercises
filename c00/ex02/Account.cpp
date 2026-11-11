#include <iostream>
#include <ctime>

#include "Account.hpp"

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

/* public */
	/* static member functions*/
int	Account::getNbAccounts( void ) { return Account::_nbAccounts; }

int	Account::getTotalAmount( void ) { return Account::_totalAmount; }

int	Account::getNbDeposits( void ) { return Account::_totalNbDeposits; }

int	Account::getNbWithdrawals( void ) { return Account::_totalNbWithdrawals; }

void	Account::displayAccountsInfos( void )
{
	Account::_displayTimestamp();
	std::cout	<< "accounts:" << getNbAccounts() << ";"
				<< "total:" << getTotalAmount() << ";"
				<< "deposits:" << getNbDeposits() << ";"
				<< "withdrawals:" << getNbWithdrawals() << std::endl;
}

	/* constructor & destructor */
Account::Account(  int initial_deposit )
{
	Account::_displayTimestamp();
	this->_accountIndex = getNbAccounts();
	this->_amount = initial_deposit;
	this->_nbDeposits = 0;
	this->_nbWithdrawals = 0;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << checkAmount() << ";"
				<< "created" << std::endl;
	Account::_totalAmount += this->_amount;
	Account::_nbAccounts++;
}

Account::~Account( void )
{
	Account::_displayTimestamp();
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << checkAmount() << ";"
				<< "closed" << std::endl;
}

	/* member functions */
void	Account::makeDeposit( int deposit )
{
	Account::_displayTimestamp();
	int	p_amount = this->_amount;
	this->_amount += deposit;
	this->_nbDeposits++;
	Account::_totalNbDeposits++;
	Account::_totalAmount += deposit;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "p_amount:" << p_amount << ";"
				<< "deposit:" << deposit << ";"
				<< "amount:" << checkAmount() << ";"
				<< "nb_deposits:" << this->_nbDeposits << std::endl;	
	}

bool	Account::makeWithdrawal( int withdrawal )
{
	Account::_displayTimestamp();
	if (withdrawal > this->_amount)
	{ // refuse to withdraw
		std::cout	<< "index:" << this->_accountIndex << ";"
					<< "p_amount:" << checkAmount() << ";"
					<< "withdrawal:refused" << std::endl; 
		return false;
	}
	int	p_amount = this->_amount;
	this->_amount -= withdrawal;
	this->_nbWithdrawals++;
	_totalAmount -= withdrawal;
	_totalNbWithdrawals++;
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "p_amount:" << p_amount << ";"
				<< "withdrawal:" << withdrawal << ";"
				<< "amount:" << checkAmount() << ";"
				<< "nb_withdrawals:" << this->_nbWithdrawals << std::endl;
	
	return true;
}

int		Account::checkAmount( void ) const { return this->_amount; }

void	Account::displayStatus( void ) const
{
	Account::_displayTimestamp();
	std::cout	<< "index:" << this->_accountIndex << ";"
				<< "amount:" << checkAmount() << ";"
				<< "deposits:" << this->_nbDeposits << ";"
				<< "withdrawals:" << this->_nbWithdrawals << std::endl;
}

/* private */
void	Account::_displayTimestamp( void )
{
	std::time_t	now =	std::time(NULL);
	std::tm	*timeinfo =	std::localtime(&now);

	char	time[20];

	std::strftime(time, sizeof(time), "[%Y%m%d_%H%M%S] ", timeinfo);
	std::cout << time;
}

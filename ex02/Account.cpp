#include "Account.hpp"
#include <iostream>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;


Account::Account(int initial_deposit)
	: _accountIndex(0), 
	_amount(initial_deposit),
	_nbDeposits(0),
	_nbWithdrawals(0)
{
}

Account::Account(void)
	: _accountIndex(0),
	_amount(0),
	_nbDeposits(0),
	_nbWithdrawals(0)
{
}


Account::~Account( void )
{
}


int	Account::getNbAccounts( void )
{
	return (_nbAccounts);
}

int	Account::getTotalAmount( void )
{
	return (_totalAmount);
}

int	Account::getNbDeposits( void )
{
	return (_totalNbDeposits);
}

int	Account::getNbWithdrawals( void )
{
	return (_totalNbWithdrawals);
}

void	Account::displayAccountsInfos(void)
{
	std::cout << "index\n";
}

void	Account::makeDeposit(int deposit)
{
	_amount += deposit;
	_nbDeposits += 1;
}

bool	Account::makeWithdrawal(int withdrawal)
{
	if (_amount - withdrawal < 0)
		return (0);
	_amount -= withdrawal;
	_nbWithdrawals += 1;
	return (1);
}



void	Account::displayStatus( void ) const
{
	std::cout << "Status\n";
}

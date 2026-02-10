#include "Account.hpp"
#include <ctime>
#include <iostream>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void	Account::_displayTimestamp(void)
{
	std::time_t	now 	= std::time(NULL);
	std::tm		*infos 	= std::localtime(&now);

	std::cout << "[" << 1900 + infos->tm_year;

	if (infos->tm_mon + 1 < 10)
		std::cout << "0";
	std::cout << infos->tm_mon + 1;
	if (infos->tm_mday < 10)
		std::cout << "0";
	std::cout << infos->tm_mday;
	std::cout << "_";
	if (infos->tm_hour < 10)
		std::cout << "0";
	std::cout << infos->tm_hour;
	if (infos->tm_min < 10)
		std::cout << "0";
	std::cout << infos->tm_min;
	if (infos->tm_sec < 10)
		std::cout << "0";
	std::cout << infos->tm_sec;
	std::cout << "] ";
}

Account::Account(int initial_deposit)
	:	_accountIndex(0), 
		_amount(initial_deposit),
		_nbDeposits(0),
		_nbWithdrawals(0)
{
	_accountIndex = _nbAccounts;
	_totalAmount += initial_deposit;
	_displayTimestamp();

	std::cout << "index:" << getNbAccounts() << ";";
	std::cout << "amount:" << _amount << ";";
	std::cout << "created\n";
	_nbAccounts++;
}

Account::Account(void)
	:	_accountIndex(0),
		_amount(0),
		_nbDeposits(0),
		_nbWithdrawals(0)
{
	_accountIndex = _nbAccounts;
	_displayTimestamp();

	std::cout << "index:" << getNbAccounts() << ";";
	std::cout << "amount:" << _amount << ";";
	std::cout << "created\n";
	_nbAccounts += 1;
}


Account::~Account( void )
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";";
	std::cout << "amount:" << _amount << ";";
	std::cout << "closed\n";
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
	_displayTimestamp();
	std::cout << "accounts:" << getNbAccounts() << ";";
	std::cout << "total:" << getTotalAmount() << ";";
	std::cout << "deposits:" << _totalNbDeposits << ";";
	std::cout << "withdrawals:" << _totalNbWithdrawals << "\n"; 
}

void	Account::makeDeposit(int deposit)
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";";
	std::cout << "p_amount:" << _amount << ";";
	std::cout << "deposit:" << deposit << ";";
	_amount += deposit;
	_nbDeposits++;
	std::cout << "amount:" << _amount << ";";
	std::cout << "nb_deposits:" << _nbDeposits << "\n";

	_totalAmount += deposit;
	_totalNbDeposits++;
}

bool	Account::makeWithdrawal(int withdrawal)
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";";
	std::cout << "p_amount:" << _amount << ";";
	if (_amount - withdrawal >= 0)
		std::cout << "withdrawal:" << withdrawal << ";";
	else
	{
		std::cout << "withdrawal:refused\n";
		return (false);
	}
	_amount -= withdrawal;
	_nbWithdrawals++;
	std::cout << "amount:" << _amount << ";";
	std::cout << "nb_withdrawals:" << _nbWithdrawals << "\n";

	_totalAmount -= withdrawal;
	_totalNbWithdrawals++;
	return (true);
}

void	Account::displayStatus( void ) const
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";";
	std::cout << "amount:" << _amount << ";";
	std::cout << "deposits:" << _nbDeposits << ";";
	std::cout << "withdrawals:" << _nbWithdrawals << "\n";
}

int	Account::checkAmount( void ) const
{
	return (_amount);
}

#include "Account.hpp"
#include <iostream>
#include <iomanip>
#include <ctime>

int	Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit)
{
	if(getNbAccounts() == 0)
		_accountIndex = 0;
	else
		_accountIndex = getNbAccounts();
	_nbAccounts++;
	_amount = initial_deposit;
	_totalAmount += initial_deposit;
	_nbDeposits = 0;
	_nbWithdrawals = 0;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << checkAmount() << ";created\n";
}

Account::Account()
{
	if(_nbAccounts == 0)
		_accountIndex = 0;
	else
		_accountIndex = _nbAccounts;
	_nbAccounts++;
	_amount = 0;
	_nbDeposits = 0;
	_nbWithdrawals = 0;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << checkAmount() << ";created\n";
}

Account::~Account()
{
	_nbAccounts--;
	_totalAmount -= checkAmount();
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << checkAmount() << ";closed\n";
}

void	Account::_displayTimestamp()
{
	std::time_t now = std::time(NULL);
	tm *ltm = localtime(&now);
	std::cout << "[";
	std::cout << std::setw(2) << std::setfill('0') << 1900 + ltm->tm_year;
	std::cout << std::setw(2) << std::setfill('0') << 1 + ltm->tm_mon;
	std::cout << std::setw(2) << std::setfill('0') << ltm->tm_mday;
	std::cout << "_";
	std::cout << std::setw(2) << std::setfill('0') << ltm->tm_hour;
	std::cout << std::setw(2) << std::setfill('0') << ltm->tm_min;
	std::cout << std::setw(2) << std::setfill('0') << ltm->tm_sec;
	std::cout << "] ";
}

int	Account::getNbAccounts() { return _nbAccounts;}
int	Account::getTotalAmount() { return _totalAmount;}
int	Account::getNbDeposits() { return _totalNbDeposits;}
int	Account::getNbWithdrawals() { return _totalNbWithdrawals;}
void	Account::displayAccountsInfos()
{
	_displayTimestamp();
	std::cout << "accounts:" << _nbAccounts << ";total:" << getTotalAmount();
	std::cout << ";deposits:" << getNbDeposits() << ";withdrawals:" << getNbWithdrawals();
	std::cout << "\n";
}

void	Account::makeDeposit(int deposit)
{
	_displayTimestamp();
	_amount += deposit;
	_totalAmount += deposit;
	_nbDeposits++;
	_totalNbDeposits++;
	std::cout << "index:" << _accountIndex << ";p_amount:" << (checkAmount() - deposit);
	std::cout << ";deposit:" << deposit << ";amount:" << checkAmount();
	std::cout << ";nb_deposits:" << _nbDeposits;
	std::cout << "\n";
}

bool	Account::makeWithdrawal(int withdrawal)
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";p_amount:" << checkAmount();
	std::cout << ";withdrawal:";
	if(checkAmount() - withdrawal < 0)
	{
		std::cout << "refused\n";
		return 0;
	}
	_amount -= withdrawal;
	_totalAmount -= withdrawal;
	_nbWithdrawals++;
	_totalNbWithdrawals++;
	std::cout << withdrawal;
	std::cout << ";amount:" << checkAmount();
	std::cout << ";nb_withdrawals:" << _nbWithdrawals;
	std::cout << "\n";
	return 1;
}

int Account::checkAmount() const {return _amount;}

void Account::displayStatus() const
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << checkAmount();
	if(_accountIndex < _nbAccounts)
		std::cout << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals;
	else
		std::cout << ";closed";
	std::cout << "\n";
}


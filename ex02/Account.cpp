#include "Account.hpp"
#include <iostream>
#include <ctime>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void print_time(int time)
{
    if (time > 9)
		std::cout << time;
	else
		std::cout << '0' << time;
}

void Account::_displayTimestamp(void)
{
    std::time_t t = std::time(NULL);
    std::tm *time = std::localtime(&t);

	std::cout << '[';
    std::cout << 1900 + time->tm_year;
	int month = 1 + time->tm_mon;
    print_time(month);
    print_time(time->tm_mday);
    std::cout <<'_';
    print_time(time->tm_hour);
    print_time(time->tm_min);
    print_time(time->tm_sec);
    std::cout << ']';
}

int	Account::getNbAccounts(void){return _nbAccounts;}
int	Account::getTotalAmount(void){return _totalAmount;}
int	Account::getNbDeposits(void){return _totalNbDeposits;}
int	Account::getNbWithdrawals(void){return _totalNbWithdrawals;}

void	Account::displayAccountsInfos(void)
{
	_displayTimestamp();
    std::cout << " accounts:" << getNbAccounts()
          << ";total:" << getTotalAmount()
          << ";deposits:" << getNbDeposits()
          << ";withdrawals:" << getNbWithdrawals()
          << std::endl;
}

Account::Account(int initial_deposit)
{
    _displayTimestamp();
    _nbWithdrawals = 0;
    _nbDeposits = 0;
    _accountIndex = _nbAccounts;
    _amount = initial_deposit;
    _nbAccounts++;
    _totalAmount = _totalAmount + _amount;
    std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

Account::~Account()
{
	_displayTimestamp();
	std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
}

void Account::makeDeposit(int deposit)
{
    _nbDeposits++;
    _totalNbDeposits++;
    int p_amount = _amount;
    _amount += deposit;
    _totalAmount += deposit;
	_displayTimestamp();
    std::cout << " index:" << _accountIndex << ";p_amount:" << p_amount << ";deposit:" << deposit
        << ";amount:" << _amount << ";nb_deposits:" << _nbDeposits << std::endl;
}

bool Account::makeWithdrawal(int withdrawal)
{
    int p_amount = _amount;
    _displayTimestamp();
    if (withdrawal <= _amount)
    {
        _nbWithdrawals++;
        _totalNbWithdrawals++;
        _amount -= withdrawal;
        _totalAmount -= withdrawal;
        std::cout << " index:" << _accountIndex << ";p_amount:" << p_amount << ";withdrawal:" << withdrawal
            << ";amount:" << _amount << ";nb_withdrawals:" << _nbWithdrawals << std::endl;
        return true;
    }
    else
    {
        std::cout << " index:" << _accountIndex << ";p_amount:" << p_amount << ";withdrawal:refused" << std::endl;
        return false;
    }
}

int Account::checkAmount(void) const {return _amount;}

void Account::displayStatus(void) const
{
    _displayTimestamp();
	std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";deposits:" << _nbDeposits
        << ";withdrawals:" << _nbWithdrawals << std::endl;
}
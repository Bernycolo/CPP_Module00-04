// ************************************************************************** //
//                                                                            //
//                Account.cpp for GlobalBanksters United                      //
//                Created on  : Thu Nov 20 20:45:15 1989                      //
//                Last update : Wed Jan 04 09:50:06 1992                      //
//                Made by : Brad "Buddy" McLane <bm@gbu.com>                  //
//                                                                            //
// ************************************************************************** //

#include <iostream>
#include <ctime>
#include "Account.hpp"

int		Account::_nbAccounts 			= 0;
int		Account::_totalAmount 			= 0;
int		Account::_totalNbDeposits 		= 0;
int		Account::_totalNbWithdrawals 	= 0;

Account::Account( void ) {
}

Account::Account( int initial_deposit ) {

	_accountIndex = 	_nbAccounts;
	_amount = 			initial_deposit;
	_nbDeposits = 		0;
	_nbWithdrawals = 	0;
	++_nbAccounts;
	_totalAmount += 	initial_deposit;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:"
		<< _amount << ";created" << std::endl;
}

Account::~Account( void ) {

	--_nbAccounts;
	_totalAmount -= _amount;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount
		<< ";closed" << std::endl;
}

int		Account::getNbAccounts( void ) {

	return _nbAccounts;
}

int		Account::getTotalAmount( void ) {

	return _totalAmount;
}

int		Account::getNbDeposits( void ) {

	return _totalNbDeposits;
}

int		Account::getNbWithdrawals( void ) {
	return _totalNbWithdrawals;
}

void	Account::displayAccountsInfos( void ) {

	_displayTimestamp();
	std::cout << "accounts:" << _nbAccounts << ";total:" << _totalAmount
		<< ";deposits:" << _totalNbDeposits << ";withdrawals:"
		<< _totalNbWithdrawals << std::endl;
}

void	Account::makeDeposit( int deposit ) {

	_amount +=		deposit;
	_totalAmount += deposit;
	++_nbDeposits;
	++_totalNbDeposits;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";p_amount:" << _amount - deposit
		<< ";deposit:" << deposit << ";amount:" << _amount << ";nb_deposits:"
		<< _nbDeposits << std::endl;
}

bool	Account::makeWithdrawal( int withdrawal ) {

	_displayTimestamp();
	if ( _amount >= withdrawal ) {
		_amount -=		withdrawal;
		_totalAmount -= withdrawal;
		++_nbWithdrawals;
		++_totalNbWithdrawals;
		std::cout << "index:" << _accountIndex << ";p_amount:"
			<< _amount + withdrawal << ";withdrawal:" << withdrawal
			<< ";amount:" << _amount << ";nb_withdrawals:" << _nbWithdrawals
			<< std::endl;
	}
	else {
		std::cout << "index:" << _accountIndex << ";p_amount:" << _amount
			<< ";withdrawal:refused" << std::endl;
		return false;
	}
	return true;
}

int		Account::checkAmount( void ) const {

	return _amount;
}

void	Account::displayStatus( void ) const {

	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount
		<< ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals
		<< std::endl;
}

void	Account::_displayTimestamp( void ) {

	time_t		timestamp;
	struct tm	*timeinfo;
	char		timestr[16];

	time( &timestamp );
	timeinfo = localtime( &timestamp );
	std::strftime( timestr, 16, "%Y%m%d_%H%M%S", timeinfo );
	std::cout << "[" << timestr << "] ";
}


// ************************************************************************** //
// vim: set ts=4 sw=4 tw=80 noexpandtab:                                      //
// -*- indent-tabs-mode:t;                                                   -*-
// -*- mode: c++-mode;                                                       -*-
// -*- fill-column: 75; comment-column: 75;                                  -*-
// ************************************************************************** //

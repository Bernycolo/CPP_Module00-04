#include <iostream>
#include "Harl.hpp"

Harl::Harl(void) {
}

Harl::~Harl(void) {
}

Harl::msgName Harl::_level[4] = {

	{"DEBUG", &Harl::_debug},
	{"INFO", &Harl::_info},
	{"WARNING", &Harl::_warning},
	{"ERROR", &Harl::_error}
};

void			Harl::complain(std::string level) {

	for (int i = 0; i < 4; i++) {
		if (level == _level[i].name)
		{
			(this->*_level[i].msg)();
			return ;
		}
	}
	std::cerr << "Unknown message!\n";
}

void			Harl::_debug(void) {

	std::cout << "I love having extra bacon for my "
		<< "7XL-double-cheese-triple-pickle-special-ketchup burger.\n"
		<< "I really do!\n" << std::endl;
}

void			Harl::_info(void) {

	std::cout << "I cannot believe adding extra bacon costs more money.\n"
		<< "You didn't put enough bacon in my burger! "
		<< "If you did, I wouldn't be asking for more!\n" << std::endl;
}

void			Harl::_warning(void) {

	std::cout << "I think I deserve to have some extra bacon for free.\n"
		<< "I've been coming for years, whereas you started working here "
		<< "just last month.\n" << std::endl;
}

void			Harl::_error(void) {

	std::cout << "This is unacceptable! I want to speak to the manager now.\n"
		<< std::endl;
}

Harl::t_levels	Harl::filter(std::string level) {

	if (level == "DEBUG")
		return DEBUG;
	if (level == "INFO")
		return INFO;
	if (level == "WARNING")
		return WARNING;
	if (level == "ERROR")
		return ERROR;
	return INVALID;	
}

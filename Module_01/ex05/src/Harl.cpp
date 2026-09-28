#include <iostream>
#include "Harl.hpp"

Harl::Harl(void) {

	level[0] = &Harl::_debug;
	msg[1] = &Harl::_info;
	msg[2] = &Harl::_warning;
	msg[3] = &Harl::_error;
}

Harl::~Harl(void) {
}

void	Harl::complain(std::string level) {

	for (int i = 0; i < 4; i++) {
		if (level == )
	}

	(this->*msg[0])();
}

void	Harl::_debug(void) {

	std::cout << "I love having extra bacon for my "
		<< "7XL-double-cheese-triple-pickle-special-ketchup burger."
		<< " I really do!\n";
}

void	Harl::_info(void) {

	std::cout << "I cannot believe adding extra bacon costs more money."
		<< " You didn’t put enough bacon in my burger! If you did, "
		<< "I wouldn’t be asking for more!\n";
}

void	Harl::_warning(void) {

	std::cout << "I think I deserve to have some extra bacon for free. "
		<< "I’ve been coming for years, whereas you started working here "
		<< "just last month.\n";
}

void	Harl::_error(void) {

	std::cout << "This is unacceptable! I want to speak to the manager now.\n";
}

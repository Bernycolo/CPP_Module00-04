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

/**
 * @brief Displays the message associated with a log level.
 *
 * @param level The level to display: DEBUG, INFO, WARNING or ERROR.
 * If the level is unknown, an error message is printed.
 */
void	Harl::complain(std::string level) {

	for (int i = 0; i < 4; i++) {
		if (level == _level[i].name)
		{
			(this->*_level[i].msg)();
			return ;
		}
	}
	std::cerr << "Unknown message!\n";
}

void	Harl::_debug(void) {

	std::cout << "I love having extra bacon for my "
		<< "7XL-double-cheese-triple-pickle-special-ketchup burger.\n"
		<< "I really do!\n" << std::endl;
}

void	Harl::_info(void) {

	std::cout << "I cannot believe adding extra bacon costs more money.\n"
		<< "You didn't put enough bacon in my burger! "
		<< "If you did, I wouldn't be asking for more!\n" << std::endl;
}

void	Harl::_warning(void) {

	std::cout << "I think I deserve to have some extra bacon for free.\n"
		<< "I've been coming for years, whereas you started working here "
		<< "just last month.\n" << std::endl;
}

void	Harl::_error(void) {

	std::cout << "This is unacceptable! I want to speak to the manager now.\n"
		<< std::endl;
}

/**
 * @brief Finds the numeric level associated with a log message.
 *
 * @param level The level to search for: DEBUG, INFO, WARNING or ERROR.
 * @return The level index in _level, or -1 if the level is unknown.
 */
int		Harl::filter(std::string level) {

	for (int i = 0; i < 4; i++) {
		if (level == _level[i].name) {
			return i;
		}
	}
	return -1;
}

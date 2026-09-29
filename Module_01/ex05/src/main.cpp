#include <iostream>
#include <fstream>
#include "Harl.hpp"

int		main(int ac, char **av) {

	Harl	harl;

	if (ac == 2)
		harl.complain(av[1]);
	else {
		std::cerr << "Usage: ./harl_comments <DEBUG | INFO | WARNING | ERROR>\n";
		return 1;
	}
	return 0;
}

#include <iostream>
#include <fstream>
#include "Harl.hpp"

int		main(int ac, char **av) {

	Harl	harl;

	harl.complain("DEBUG");
	harl.complain("INFO");
	(void)ac;
	(void)av;
	return 0;
}

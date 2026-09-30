#include <iostream>
#include <fstream>
#include "Harl.hpp"

int		main(int ac, char **av) {

	Harl		harl;

	if (ac == 2 && av[1][0] != '\0') {
		switch (harl.filter(av[1])) {
			case 0: {
				std::cout << "[ DEBUG ]\n";
				harl.complain("DEBUG");
			}
			case 1: {
				std::cout << "[ INFO ]\n";
				harl.complain("INFO");
			}
			case 2: {
				std::cout << "[ WARNING ]\n";
				harl.complain("WARNING");
			}
			case 3: {
				std::cout << "[ ERROR ]\n";
				harl.complain("ERROR");
				break;
			}
			default:
				std::cerr << "[ Probably complaining about"
					<< " insignificant problems ]\n";
		}
	}	else {
		std::cerr << "Usage: ./harlFilter < DEBUG | INFO | WARNING | ERROR >\n";
		return 1;
	}
	return 0;
}

#include <cstdlib>
#include <iostream>
#include <string>
#include "Zombie.hpp"

int	main(int ac, char **av) {

	Zombie*		horde;
	int			n_zombies;
	
	if (ac == 3 && av[1][0] != '\0' && av[2][0] != '\0') {
		n_zombies = std::atoi(av[1]);
		horde = zombieHorde(n_zombies, av[2]);
		for (int i = 0; i < n_zombies; i++)
			horde[i].announce();
		delete[](horde);
	}
	else {
		std::cout << "Usage: ./zombieHorde <Number of zombies> <Zombie name>"
			<< std::endl;
		return (1);
	}
	return (0);
}

#include "Zombie.hpp"
#include <iostream>

Zombie*	zombieHorde(int N, std::string name)
{
	Zombie*	horde = NULL;

	(void)name;
	for (int i = 0; i < N; i++)
		std::cout << "Hola" << std::endl;
	return (horde);
}

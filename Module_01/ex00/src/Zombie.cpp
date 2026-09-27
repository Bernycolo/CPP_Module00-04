#include <iostream>
#include "Zombie.hpp"

Zombie::Zombie(std::string name): _name(name) {

	std::cout << "The zombie " << _name << " was created!\n";
}

Zombie::~Zombie(void) {

	std::cout << "The zombie " << _name << " was destroyed!\n";
}

void	Zombie::announce(void) {

	std::cout << _name << ": BraiiiiiiinnnzzzZ...\n";
}

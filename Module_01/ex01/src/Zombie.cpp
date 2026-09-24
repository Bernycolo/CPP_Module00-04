#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(void)
{
	std::cout << "The zombie was created!" << std::endl;
}

Zombie::Zombie(std::string name): _name(name)
{
	std::cout << "The zombie " << _name << " was created!" << std::endl;
}

Zombie::~Zombie(void)
{
	std::cout << "The zombie " << _name << " was destroyed!" << std::endl;
}

void	Zombie::announce(void)
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void	Zombie::setName(std::string& name)
{
	_name = name;
}

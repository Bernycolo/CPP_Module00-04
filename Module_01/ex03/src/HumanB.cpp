#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(const std::string& name): _name(name), _weapon(NULL)
{
//	std::cout << "HumanB " << _name << " was born!" << std::endl;
}

HumanB::~HumanB(void)
{
//	std::cout << "HumanB " << _name << " has died!" << std::endl; 
}

void	HumanB::setWeapon(Weapon& weapon)
{
	_weapon = &weapon;
}

void	HumanB::attack(void)
{
	std::cout << _name << " attacks with their " << _weapon->getType() << std::endl;
}

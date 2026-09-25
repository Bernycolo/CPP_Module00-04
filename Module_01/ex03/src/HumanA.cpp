#include "HumanA.hpp"
#include <iostream>

HumanA::HumanA(const std::string& name, Weapon& weapon) : _name(name), _weapon(weapon)
{
//	std::cout << "HumanA " << _name << " was born!" << std::endl;
}

HumanA::~HumanA(void)
{
//	std::cout << "HumanA " << _name << " has died!" << std::endl;
}

void	HumanA::attack(void)
{
	std::cout << _name << " attacks with their " << _weapon.getType() << std::endl;
}

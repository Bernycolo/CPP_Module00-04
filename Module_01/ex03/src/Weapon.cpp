#include "Weapon.hpp"
#include <iostream>

Weapon::Weapon(const std::string& weapon)
{
	_type = weapon;
//	std::cout << "Weapon "<< weapon << " created!" << std::endl;
}

Weapon::~Weapon(void)
{
//	std::cout << "Weapon destroyed!" << std::endl;
}

const std::string&	Weapon::getType(void) const
{
	return (_type);
}

void	Weapon::setType(const std::string& type)
{
	_type = type;
}

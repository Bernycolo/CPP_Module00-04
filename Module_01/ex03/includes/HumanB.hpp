#ifndef HUMANB_CPP
# define HUMANB_CPP

# include <string>
# include "Weapon.hpp"

class HumanB {

	public:
		HumanB(const std::string& name);
		~HumanB(void);

		void	setWeapon(Weapon& weapon);
		void	attack(void);

	private:
		std::string	_name;
		Weapon*		_weapon;

};

#endif

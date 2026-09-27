#ifndef HUMANA_CPP
# define HUMANA_CPP

# include <string>
# include "Weapon.hpp"

class HumanA {

	public:
		HumanA(const std::string& name, Weapon& weapon);
		~HumanA(void);

		void attack(void);

	private:
		std::string	_name;
		Weapon&		_weapon;

};

#endif

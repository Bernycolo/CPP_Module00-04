#include "ClapTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ClapTrap	gamerTwo("Bobby");
	ClapTrap	gamerThree;

	std::cout << gamerOne;
	std::cout << gamerTwo;
	std::cout << gamerThree;
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.setAttackDamage( 11 );
	gamerThree.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerThree.getAttackDamage() );
	gamerOne.attack( gamerThree.getName() );
	gamerOne.beRepaired( 2 );
	std::cout << gamerOne;
	std::cout << gamerTwo;
	std::cout << gamerThree;
	return 0;
}

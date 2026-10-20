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
	gamerTwo.setAttackDamage( 2 );
	gamerTwo.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.setAttackDamage( 11 );
	gamerThree.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerThree.getAttackDamage() );
	gamerOne.attack( gamerThree.getName() );
	gamerOne.beRepaired( 2 );
	gamerThree.beRepaired( 3 );
	std::cout << gamerOne;
	std::cout << gamerTwo;
	std::cout << gamerThree;
	return 0;
}

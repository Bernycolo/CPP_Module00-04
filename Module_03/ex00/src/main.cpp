#include "ClapTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Pepe");
	ClapTrap	gamerTwo("José");
	ClapTrap	gamerThree;

	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.attack( gamerOne.getName() );
	return 0;
}

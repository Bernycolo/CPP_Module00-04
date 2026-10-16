#include "ClapTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Pepe");
	ClapTrap	gamerTwo("José");

	gamerOne.attack( "José" );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.attack( "Pepe" );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );
	return 0;
}

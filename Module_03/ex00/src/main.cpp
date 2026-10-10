#include "ClapTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Pepe");
	ClapTrap	gamerTwo("José");

	gamerOne.attack( "José" );
	gamerTwo.takeDamage( 3 );
	gamerTwo.attack( "Pepe" );
	gamerOne.takeDamage( 2 );
	return 0;
}

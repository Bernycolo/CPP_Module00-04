#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ClapTrap	gamerTwo("Bobby");
	ClapTrap	gamerThree;
	ScavTrap	gamerFour("May");
	ScavTrap	gamerFive( gamerFour );

	std::cout << gamerOne << gamerTwo << gamerThree << gamerFour
		<< gamerFive;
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
	gamerFour.guardGate();
	gamerFour.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerFour.getAttackDamage() );
	gamerFive.attack( gamerFour.getName() );
	gamerFour.takeDamage( gamerFive.getAttackDamage() );
	gamerFour.beRepaired( 30 );
	std::cout << gamerOne << gamerTwo << gamerThree << gamerFour
		<< gamerFive;
	return 0;
}

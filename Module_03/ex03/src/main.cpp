#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ClapTrap	gamerTwo("Bobby");
	ClapTrap	gamerThree;
	ScavTrap	gamerFour("May");
	ScavTrap	gamerFive( gamerFour );
	FragTrap	gamerSix;


	std::cout << gamerOne << gamerTwo << gamerThree << gamerFour
		<< gamerFive << gamerSix;
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.setAttackDamage( 2 );
	gamerTwo.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.setAttackDamage( 11 );
	gamerThree.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerThree.getAttackDamage() );
	gamerOne.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.beRepaired( 2 );
	gamerThree.beRepaired( 3 );
	gamerFour.guardGate();
	gamerFour.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerFour.getAttackDamage() );
	gamerFive.attack( gamerFour.getName() );
	gamerFour.takeDamage( gamerFive.getAttackDamage() );
	gamerFour.beRepaired( 30 );
	gamerSix.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerSix.getAttackDamage() );
	gamerSix.highFiveGuys();
	gamerThree.attack( gamerSix.getName() );
	gamerSix.takeDamage( gamerThree.getAttackDamage() );
	gamerFive.attack( gamerSix.getName() );
	gamerSix.takeDamage( gamerFive.getAttackDamage() );

	std::cout << gamerOne << gamerTwo << gamerThree << gamerFour
		<< gamerFive << gamerSix;
	return 0;
}

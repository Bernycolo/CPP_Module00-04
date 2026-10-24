#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int	main( void ) {

	DiamondTrap	gamerOne( "Joel" );
	DiamondTrap gamerTwo( "Diana" );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo;
	
	std::cout << "\n**** Member functions ****\n";
	gamerOne.whoAmI();
	gamerTwo.whoAmI();
	gamerOne.highFiveGuys();
	gamerTwo.highFiveGuys();
	gamerOne.guardGate();
	gamerTwo.guardGate();
	
	std::cout << "\n**** Fight Round 1 ****\n";
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.beRepaired( 20 );
	
	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << std::endl;
	
	std::cout << "\n**** Fight Round 2 ****\n";
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << std::endl;

	return 0;
}

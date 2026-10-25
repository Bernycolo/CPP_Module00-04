#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ScavTrap	gamerTwo("May");

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo;
	
	std::cout << "\n**** Round one ****\n";
	gamerTwo.guardGate();
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	
	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo;

	std::cout << "\n**** Round two ****\n";
	gamerOne.setAttackDamage( 2 );
	gamerTwo.setAttackDamage( 5 );
	gamerTwo.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerTwo.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	
	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo;
	
	std::cout << "\n**** Round three ****\n";
	gamerOne.beRepaired( 3 );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerOne.beRepaired( 30 );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo;
	return 0;
}

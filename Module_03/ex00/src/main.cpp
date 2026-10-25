#include "ClapTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ClapTrap	gamerTwo("Bobby");
	ClapTrap	gamerThree;

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;
	
	std::cout << "\n**** Round one ****\n";
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.setAttackDamage( 2 );
	gamerTwo.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerTwo.getAttackDamage() );
	
	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	std::cout << "\n**** Round two ****\n";
	gamerThree.setAttackDamage( 11 );
	gamerThree.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerThree.getAttackDamage() );
	gamerOne.attack( gamerThree.getName() );
	gamerOne.beRepaired( 2 );
	gamerThree.beRepaired( 3 );
	
	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	std::cout << "\n**** Round three ****\n";
	gamerThree.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerThree.getAttackDamage() );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	return 0;
}

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main( void ) {

	ClapTrap	gamerOne("Willy");
	ScavTrap	gamerTwo("Bobby");
	FragTrap	gamerThree("Anton");

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	std::cout << "\n**** Round one ****\n";
	gamerOne.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerOne.getAttackDamage() );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	std::cout << "\n**** Round two ****\n";
	gamerTwo.setAttackDamage( 2 );
	gamerTwo.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.setAttackDamage( 11 );
	gamerThree.attack( gamerOne.getName() );
	gamerOne.takeDamage( gamerThree.getAttackDamage() );
	gamerOne.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerOne.getAttackDamage() );
	gamerTwo.beRepaired( 2 );
	gamerThree.beRepaired( 3 );
	gamerTwo.guardGate();
	gamerTwo.attack( gamerThree.getName() );
	gamerThree.takeDamage( gamerTwo.getAttackDamage() );
	gamerThree.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerThree.getAttackDamage() );
	gamerThree.beRepaired( 30 );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	std::cout << "\n**** Round three ****\n";
	gamerThree.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerThree.getAttackDamage() );
	gamerThree.highFiveGuys();
	gamerThree.attack( gamerTwo.getName() );
	gamerTwo.takeDamage( gamerThree.getAttackDamage() );

	std::cout << "\n**** Players stats ****\n";
	std::cout << gamerOne << gamerTwo << gamerThree;

	return 0;
}

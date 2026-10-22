#include "FragTrap.hpp"

/*				Constructors				*/
FragTrap::FragTrap( void )
	: ClapTrap() {

	_hitPoints = 100;
	_energy = 100;
	_attackDamage = 30;
	_maxHitPoints = 100;
	std::cout << "FragTrap " << _name << " object created\n";
}

FragTrap::FragTrap( std::string name )
	: ClapTrap( name ) {

	_hitPoints = 100;
	_energy = 100;
	_attackDamage = 30;
	_maxHitPoints = 100;
	std::cout << "FragTrap " << _name << " object created\n";
}

FragTrap::FragTrap( const FragTrap& fragTrap )
	: ClapTrap( fragTrap ) {

	std::cout << "FragTrap " << _name << " object copy created\n";
}

/*				Overload operators			*/
FragTrap&	FragTrap::operator =( const FragTrap& fragTrap ) {

	if ( this != &fragTrap )
		ClapTrap::operator=( fragTrap );
	return *this;
}

/*				Destructor					*/
FragTrap::~FragTrap( void ) {
	
	std::cout << "FragTrap " << _name << " object was destroyed\n";
}

/*				Member functions			*/
void		FragTrap::highFiveGuys( void ) {
	
	if ( _hitPoints > 0 )
		std::cout << "Guys, give me five!\n";
}

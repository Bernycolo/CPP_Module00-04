#include "ScavTrap.hpp"

/*				Constructors				*/
ScavTrap::ScavTrap( void )
	: ClapTrap() {

	_hitPoints = 100;
	_energy = 50;
	_attackDamage = 20;
	_maxHitPoints = 100;
	std::cout << "ScavTrap " << _name << " object created!\n";
}

ScavTrap::ScavTrap( std::string name )
	: ClapTrap ( name ) {

	_hitPoints = 100;
	_energy = 50;
	_attackDamage = 20;
	_maxHitPoints = 100;
	std::cout << "ScavTrap " << _name << " object created!\n";
}

ScavTrap::ScavTrap( const ScavTrap& scavTrap )
	: ClapTrap( scavTrap ) {

	std::cout << "ScavTrap " << _name << " object copy created!\n";
}

/*				Overload operators			*/
ScavTrap&	ScavTrap::operator =( const ScavTrap& scavTrap ) {

	if ( this != &scavTrap )
		ClapTrap::operator =( scavTrap );
	return *this;
}

/*				Destructors					*/
ScavTrap::~ScavTrap( void ) {

	std::cout << "ScavTrap " << _name << " object destroyed!\n";
}

/*				Member functions			*/
void		ScavTrap::attack( const std::string& target ) {

	if ( _hitPoints == 0 ) {
		std::cout << "ScavTrap " << _name << " is dead, he can't attack!\n";
		return ;
	}
	if ( _energy > 0 ) {
		--_energy;
		std::cout << "ScavTrap " << _name << " attacks " << target
			<< ", causing " << _attackDamage << " points of damage!\n";
	}
	else
		std::cout << "ScavTrap " << _name
			<< " doesn’t have enough energy to attack!\n";
}

void		ScavTrap::guardGate( void ) {

	std::cout << "ScavTrap " << _name << " is now in gate keeper mode.\n";
}

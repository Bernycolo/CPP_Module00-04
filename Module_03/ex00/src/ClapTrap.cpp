#include <iostream>
#include "ClapTrap.hpp"

/*				Constructors				*/
ClapTrap::ClapTrap( void ) {

	std::cout << "ClapTrap " << _name << " object created\n";
}

ClapTrap::ClapTrap( std::string name ) {

	_name = name;
	_hitPoints = 10;
	_energy = 10;
	_attackDamage = 0;
	std::cout << "ClapTrap " << _name << " object created\n";
}

ClapTrap::ClapTrap( const ClapTrap& clapTrap ) {

	_name = clapTrap._name;
	_hitPoints = clapTrap._hitPoints;
	_energy = clapTrap._energy;
	_attackDamage = clapTrap._attackDamage;
	std::cout << "ClapTrap " << _name << " object copy created\n";
}

/*				Overload operators			*/
ClapTrap& 			ClapTrap::operator=( const ClapTrap& clapTrap ) {

	if ( this != &clapTrap ) {
		_name = clapTrap._name;
		_hitPoints = clapTrap._hitPoints;
		_energy = clapTrap._energy;
		_attackDamage = clapTrap._attackDamage;
	}
	return *this;
}

/*				  Destructor				*/
ClapTrap::~ClapTrap( void ) {

	std::cout << "ClapTrap " << _name << " object has died\n";
}

/*					Getters					*/
const unsigned int&	ClapTrap::getAttackDamage( void ) const {

	return _attackDamage;
}

/*				Member functions			*/
void				ClapTrap::attack( const std::string& target ) {

	std::cout << "ClapTrap " << _name << " attacks " << target
		<< ", causing " << _attackDamage << " points of damage!\n";
}

void				ClapTrap::takeDamage( unsigned int amount ) {

	if ((_energy - amount) > 0) {
		_energy -= amount;
		std::cout << "ClapTrap " << _name << " take " << amount
			<< " points of damage!\n";
	}
	else {
		_energy = 0;
		std::cout << "ClapTrap " << _name << " is dead.";
	}
}

void				ClapTrap::beRepaired( unsigned int amount ) {

	if ((_energy - amount) < 10)
		_energy += amount;
	else
		_energy = 10;
	std::cout << "ClapTrap " << _name << " regains " << amount
		<< " points of energy!\n";
}

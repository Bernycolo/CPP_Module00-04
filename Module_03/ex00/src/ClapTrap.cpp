#include <cstdlib>
#include <ctime>
#include <iostream>
#include "ClapTrap.hpp"

const std::string	ClapTrap::_names[15] = {
	"Juan", "Jhonny", "Joan",
	"Luz", "Lucy" , "Lluc",
	"Pepe", "Joe", "Pep",
	"Juana", "Jane", "Joana",
	"Pablo", "Paul", "Pau"
};

/*				Constructors				*/
ClapTrap::ClapTrap( void ) {

	static bool	seeded = false;
	if (!seeded) {
		std::srand(static_cast<unsigned int>(std::time(0)));
		seeded = true;
	}
	_name = _randomName();
	_hitPoints = 10;
	_energy = 10;
	_attackDamage = 0;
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

	std::cout << "ClapTrap " << _name << " object was destoyed\n";
}

/*					Getters					*/
const std::string&		ClapTrap::getName( void ) const {

	return _name;
}

const unsigned int&	ClapTrap::getAttackDamage( void ) const {

	return _attackDamage;
}

/*				Member functions			*/
void				ClapTrap::attack( const std::string& target ) {

	if (_energy > 0) {
		--_energy;
		std::cout << "ClapTrap " << _name << " attacks " << target
			<< ", causing " << _attackDamage << " points of damage!\n";
	}
	else
		std::cout << "doesn’t have enough energy to attack!\n";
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

	if (_energy > 0) {
		--_energy;
		if ((_hitPoints - amount) < 10)
			_hitPoints += amount;
		else
			_hitPoints = 10;
		std::cout << "ClapTrap " << _name << " regains " << amount
			<< " points of energy!\n";
	}
	else
		std::cout << "doesn’t have enough energy to br repaired!\n";
}

std::string			ClapTrap::_randomName( void ) const {

	int	random;

    random = std::rand() % 15;
	return _names[random];
}

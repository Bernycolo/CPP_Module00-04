#include <cstdlib>
#include <ctime>
#include <iostream>
#include "ClapTrap.hpp"

const std::string	ClapTrap::_names[ 15 ] = {
	"Juan", "Jhonny", "Joan",
	"Luz", "Lucy" , "Lluc",
	"Pepe", "Joe", "Pep",
	"Juana", "Jane", "Joana",
	"Pablo", "Paul", "Pau"
};

/*				Constructors				*/
ClapTrap::ClapTrap( void ):
	_hitPoints( 10 ),
	_energy( 10 ),
	_attackDamage( 0 ),
	_maxHitPoints ( 10 ) {

	static bool	seeded = false;

	if ( !seeded ) {
		std::srand( static_cast<unsigned int>( std::time( 0 )));
		seeded = true;
	}
	_name = _randomName();
	std::cout << "ClapTrap " << _name << " object created\n";
}

ClapTrap::ClapTrap( std::string name ):
	_name( name ),
	_hitPoints( 10 ),
	_energy( 10 ),
	_attackDamage( 0 ),
	_maxHitPoints ( 10 ) {

	std::cout << "ClapTrap " << _name << " object created\n";
}

ClapTrap::ClapTrap( const ClapTrap& clapTrap ):
	_name( clapTrap._name ),
	_hitPoints( clapTrap._hitPoints ),
	_energy( clapTrap._energy ),
	_attackDamage( clapTrap._attackDamage ),
	_maxHitPoints( clapTrap._maxHitPoints ) {

	std::cout << "ClapTrap " << _name << " object copy created\n";
}

/*				Overload operators			*/
ClapTrap& 			ClapTrap::operator =( const ClapTrap& clapTrap ) {

	if ( this != &clapTrap ) {
		_name = clapTrap._name;
		_hitPoints = clapTrap._hitPoints;
		_energy = clapTrap._energy;
		_attackDamage = clapTrap._attackDamage;
		_maxHitPoints = clapTrap._maxHitPoints;
	}
	return *this;
}

std::ostream&	operator <<( std::ostream& os, const ClapTrap& clapTrap ) {
	os << "Name:\t\t" << clapTrap.getName() << "\nHP:\t\t"
		<< clapTrap.getHitPoints() << "\nEnergy:\t\t" << clapTrap.getEnergy()
		<< "\nAttack damage:\t" << clapTrap.getAttackDamage() << std::endl;
	return os;
}

/*				  Destructor				*/
ClapTrap::~ClapTrap( void ) {

	std::cout << "ClapTrap " << _name << " object was destroyed\n";
}

/*					Getters					*/
const std::string&		ClapTrap::getName( void ) const {

	return _name;
}

const unsigned int&		ClapTrap::getHitPoints( void ) const {

	return _hitPoints;
}

const unsigned int&		ClapTrap::getEnergy( void ) const {

	return _energy;
}

const unsigned int&	ClapTrap::getAttackDamage( void ) const {

	return _attackDamage;
}

/*					Setters					*/
void				ClapTrap::setAttackDamage( unsigned int attackDamage ) {

	_attackDamage = attackDamage;
	std::cout << "ClapTrap " << _name << " takes a weapon with "
		<< _attackDamage << " points of damage\n";
}

/*				Member functions			*/
void				ClapTrap::attack( const std::string& target ) {

	if ( _hitPoints == 0 ) {
		std::cout << "ClapTrap " << _name << " is dead, he can't attack!\n";
		return ;
	}
	if ( _energy > 0 ) {
		--_energy;
		std::cout << "ClapTrap " << _name << " attacks " << target
			<< ", causing " << _attackDamage << " points of damage!\n";
	}
	else
		std::cout << "ClapTrap " << _name
			<< " doesn’t have enough energy to attack!\n";
}

void				ClapTrap::takeDamage( unsigned int amount ) {

	if ( _hitPoints == 0 ) {
		std::cout << "ClapTrap " << _name << " is dead, that's overkill!\n";
		return ;
	}
	if ( amount >= _hitPoints ) {
		_hitPoints = 0;
		_energy = 0;
		_attackDamage = 0;
		std::cout << "ClapTrap " << _name << " is dead.\n";
	}
	else {
		_hitPoints -= amount;
		std::cout << "ClapTrap " << _name << " takes " << amount
			<< " points of damage!\n";
	}
}

void				ClapTrap::beRepaired( unsigned int amount ) {

	if ( _hitPoints == 0 ) {
		std::cout << "ClapTrap " << _name << " is dead, he can't be repaired!\n";
		return ;
	}
	if ( _energy > 0 ) {
		--_energy;
		if ( amount > _maxHitPoints - _hitPoints ) {
			amount = _maxHitPoints - _hitPoints;
			_hitPoints = _maxHitPoints;
		}
		else
			_hitPoints += amount;
		std::cout << "ClapTrap " << _name << " regains " << amount
			<< " hit points!\n";
	}
	else
		std::cout << "ClapTrap " << _name
			<< " doesn’t have enough energy to be repaired!\n";
}

std::string			ClapTrap::_randomName( void ) const {

	int	random;

    random = std::rand() % 15;
	return _names[ random ];
}

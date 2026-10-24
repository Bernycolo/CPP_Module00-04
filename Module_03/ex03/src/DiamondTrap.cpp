#include "DiamondTrap.hpp"

/*				Constructors				*/
DiamondTrap::DiamondTrap( void ):
	ScavTrap( "Peter" ), FragTrap( "Peter" ) {

	_name = FragTrap::_name;
	FragTrap::_name += "_clap_name";
	FragTrap::_hitPoints = 100;
	ScavTrap::_energy = 50;
	FragTrap::_attackDamage = 30;
	FragTrap::_maxHitPoints = 100;
	std::cout << "DiamondTrap " << _name << " object created\n";
}

DiamondTrap::DiamondTrap( std::string name ):
	ScavTrap( name + "_clap_name" ),
	FragTrap( name + "_clap_name" ),
	_name( name ) {

	FragTrap::_hitPoints = 100;
	ScavTrap::_energy = 50;
	FragTrap::_attackDamage = 30;
	FragTrap::_maxHitPoints = 100;
	std::cout << "DiamondTrap " << _name << " object created\n";
}

DiamondTrap::DiamondTrap( const DiamondTrap& diamondTrap )
	: FragTrap( diamondTrap ) {

	std::cout << "DiamondTrap " << _name << " objetc copy created\n";
}

/*				Overload operators			*/
DiamondTrap&		DiamondTrap::operator =( const DiamondTrap& diamondTrap ) {

	if ( this != &diamondTrap ) {
		FragTrap::operator =( diamondTrap );
	}
	return *this;
}

std::ostream&	operator <<( std::ostream& os, const DiamondTrap& diamondTrap ) {

	os << "Name:\t\t\t" << diamondTrap.getName() << "\nHP:\t\t\t\t"
		<< diamondTrap.getHitPoints() << "\nEnergy:\t\t\t" << diamondTrap.getEnergy()
		<< "\nAttack damage:\t" << diamondTrap.getAttackDamage() << std::endl;
	return os;
}

/*				Destructors					*/
DiamondTrap::~DiamondTrap( void ) {

	std::cout << "DiamondTrap " << _name << " object was destroyed\n";
}

/*				Getters						*/
const std::string&	DiamondTrap::getName( void ) const {

	return _name;
}

const unsigned int&	DiamondTrap::getHitPoints( void ) const {

	return FragTrap::getHitPoints();
}

const unsigned int&	DiamondTrap::getEnergy( void ) const {

	return ScavTrap::getEnergy();
}

const unsigned int&	DiamondTrap::getAttackDamage( void ) const {

	return FragTrap::getAttackDamage();
}

/*				Member functions			*/
void				DiamondTrap::attack( const std::string& target ) {

	if ( FragTrap::_hitPoints == 0 ) {
		std::cout << "DiamondTrap " << _name << " is dead, he can't attack!\n";
		return ;
	}
	if ( ScavTrap::_energy > 0 ) {
		--ScavTrap::_energy;
		std::cout << "DiamondTrap " << _name << " attacks " << target
			<< ", causing " << FragTrap::getAttackDamage() << " points of damage!\n";
	}
	else
		std::cout << "DiamondTrap " << _name << " doesn't have enough energy to attack!\n";
}

void	DiamondTrap::takeDamage( unsigned int amount ) {

	FragTrap::takeDamage( amount );
}

void	DiamondTrap::beRepaired( unsigned int amount ) {

	if ( FragTrap::_hitPoints == 0 ) {
		std::cout << "DiamondTrap " << _name << " is dead, he can't be repaired!\n";
		return ;
	}
	if ( ScavTrap::_energy > 0 ) {
		--ScavTrap::_energy;
		if ( amount > FragTrap::_maxHitPoints - FragTrap::_hitPoints )
			amount = FragTrap::_maxHitPoints - FragTrap::_hitPoints;
		FragTrap::_hitPoints += amount;
		std::cout << "DiamondTrap " << _name << " regains " << amount
			<< " hit points!\n";
		}
		else
			std::cout << "DiamondTrap " << _name
				<< " doesn't have enough energy to be repaired!\n";
}

void				DiamondTrap::whoAmI( void ) {

	std::cout << "I am DiamondTrap " << _name << ", ClapTrap " << FragTrap::_name
		<< std::endl;
}

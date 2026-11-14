#include <iostream>
#include "Dog.hpp"

Dog::Dog( void )
	: Animal() {

	_type = "Dog";
	_brain = new Brain();
	std::cout << _type << " was born\n";
}

Dog::Dog( const Dog& dog )
	: Animal( dog ) {

	_type = dog._type;
	_brain = new Brain( *dog._brain );
	std::cout << _type << " copy was born\n";
}

Dog& 	Dog::operator =( const Dog& dog ) {

	if ( this != &dog ) {
		Animal::operator =( dog );
		*_brain = *dog._brain;
	}
	return *this;
}

Dog::~Dog( void ) {

	delete( _brain );
	std::cout << _type << " is dead\n";
}

Brain*	Dog::getBrain( void ) const {

	return _brain;
}

void	Dog::makeSound( void ) const {

	std::cout << "Guau!\n";
}

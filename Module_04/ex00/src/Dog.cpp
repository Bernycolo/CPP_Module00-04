#include <iostream>
#include "Dog.hpp"

Dog::Dog( void )
	: Animal() {

	_type = "Dog";
	std::cout << _type << " was born\n";
}

Dog::Dog( const Dog& dog )
	: Animal( dog ) {

	std::cout << _type << " copy was born\n";

}

Dog& 	Dog::operator =( const Dog& dog ) {

	if ( this != &dog )
		_type = dog._type;
	return *this;
}

Dog::~Dog( void ) {

	std::cout << _type << " is dead\n";
}

void	Dog::makeSound( void ) const {

	std::cout << "Guau!\n";
}

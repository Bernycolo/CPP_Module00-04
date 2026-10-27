#include <iostream>
#include "Dog.hpp"

Dog::Dog( void )
	: Animal() {

	_type = "Dog";
	std::cout << _type << " created\n";
}

Dog::Dog( const Dog& dog ) {
	
	_type = dog._type;
	std::cout << _type << " copy created\n";

}

Dog& 	Dog::operator =( const Dog& dog ) {

	if ( this != &dog )
		_type = dog._type;
	return *this;
}

Dog::~Dog( void ) {

	std::cout << _type << " destroyed\n";
}

void	Dog::makeSound( void ) const {

	std::cout << "Guau!\n";
}

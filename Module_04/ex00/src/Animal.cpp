#include <iostream>
#include "Animal.hpp"

Animal::Animal( void ):
	_type( "Animal" ) {

	std::cout << _type << " created\n";
}

Animal::Animal( const Animal& animal ) {

	_type = animal._type;
	std::cout << _type << " copy created";
}

Animal& 		Animal::operator =( const Animal& animal ) {

	if ( this != &animal )
		_type = animal._type;
	return *this;
}

Animal::~Animal( void ) {

	std::cout << _type <<" destroyed\n";
}

const std::string&	Animal::getType( void ) const {

	return _type;
}

void			Animal::makeSound( void ) const {

	std::cout << "Generic sound!\n";
}

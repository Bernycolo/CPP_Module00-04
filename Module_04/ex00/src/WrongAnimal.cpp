#include <iostream>
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal( void ):
	_type( "WrongAnimal" ) {

	std::cout << _type << " is created\n";
}

WrongAnimal::WrongAnimal( const WrongAnimal& wrong_animal ) {

	_type = wrong_animal._type;
	std::cout << _type << " copy is created";
}

WrongAnimal&		WrongAnimal::operator =( const WrongAnimal& wrong_animal ) {

	if ( this != &wrong_animal )
		_type = wrong_animal._type;
	return *this;
}

WrongAnimal::~WrongAnimal( void ) {

	std::cout << _type <<" is destroyed\n";
}

const std::string&	WrongAnimal::getType( void ) const {

	return _type;
}

void				WrongAnimal::makeSound( void ) const {

	std::cout << "Booooooo!\n";
}

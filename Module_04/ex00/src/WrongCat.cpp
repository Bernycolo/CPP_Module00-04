#include <iostream>
#include "WrongCat.hpp"

WrongCat::WrongCat( void )
	: WrongAnimal() {

	_type = "WrongCat";
	std::cout << _type <<" is alive\n";
}

WrongCat::WrongCat( const WrongCat& wrong_cat )
	: WrongAnimal( wrong_cat ) {

	std::cout << _type << " copy is alive\n";
}

WrongCat&	WrongCat::operator =( const WrongCat& wrong_cat ) {

	if ( this != &wrong_cat )
		_type = wrong_cat._type;
	return *this;
}

WrongCat::~WrongCat( void ) {

	std::cout << _type << " is dead\n";
}

void		WrongCat::makeSound( void ) const {

	std::cout << "Maramiaaauuu!!\n";
}

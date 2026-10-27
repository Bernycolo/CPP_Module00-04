#include <iostream>
#include "Cat.hpp"

Cat::Cat( void )
	: Animal() {

	_type = "Cat";
	std::cout << _type <<" was born\n";
}

Cat::Cat( const Cat& cat ) {

	_type = cat._type;
	std::cout << _type << " copy was born\n";
}

Cat& 	Cat::operator =( const Cat& cat ) {

	if ( this != &cat )
		_type = cat._type;
	return *this;
}

Cat::~Cat( void ) {

	std::cout << _type << " dead\n";
}

void	Cat::makeSound( void ) const {

	std::cout << "Miiiaaaauuuu!!\n";
}

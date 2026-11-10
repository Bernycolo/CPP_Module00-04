#include <iostream>
#include "Cat.hpp"

Cat::Cat( void )
	: Animal() {

	_type = "Cat";
	_brain = new Brain();
	std::cout << _type <<" was born\n";
}

Cat::Cat( const Cat& cat )
	: Animal( cat ) {

	_type = cat._type;
	_brain = new Brain( *cat._brain );
	std::cout << _type << " copy was born\n";
}

Cat& 	Cat::operator =( const Cat& cat ) {

	if ( this != &cat ) {
		Animal::operator =( cat );
		*_brain = *cat._brain;
	}
	return *this;
}

Cat::~Cat( void ) {

	delete( _brain );
	std::cout << _type << " dead\n";
}

Brain*	Cat::getBrain( void ) const {

	return _brain;
}

void	Cat::makeSound( void ) const {

	std::cout << "Miiiaaaauuuu!!\n";
}

#include <iostream>
#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure( void )
	: AMateria() {

	_type = "cure";
}

Cure::Cure( const Cure& cure ) {

	_type = cure._type;
}

Cure&	Cure::operator =( const Cure& cure ) {

	if ( this != &cure )
		_type = cure._type;
	return *this;
}

Cure::~Cure( void ) {

}

Cure*	Cure::clone( void ) const{

	Cure	*new_cure;

	new_cure = new( Cure );
	new_cure->_type = _type;
	return new_cure;
}

void	Cure::use( ICharacter& target ) {

	std::cout << "* heals " << target.getName() << "'s wounds *\n";
}

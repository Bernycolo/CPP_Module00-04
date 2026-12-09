#include <iostream>
#include "ICharacter.hpp"
#include "Ice.hpp"

Ice::Ice( void )
	: AMateria() {

	_type = "ice";
}

Ice::Ice( const Ice& ice ) {

	_type = ice._type;
}

Ice&	Ice::operator =( const Ice& ice ) {

	if ( this != &ice )
		_type = ice._type;
	return *this;
}

Ice::~Ice( void ) {

}

Ice*	Ice::clone( void ) const {

	Ice	*new_ice;

	new_ice = new( Ice );
	new_ice->_type = _type;
	return new_ice;
}

void	Ice::use( ICharacter& target ) {

	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}

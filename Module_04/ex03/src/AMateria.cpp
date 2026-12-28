#include "AMateria.hpp"

AMateria::AMateria( void ):
	_type( "" ) {

}

AMateria::AMateria( const AMateria& amateria ):
	_type( amateria._type ) {

}

AMateria::AMateria( std::string const& type ):
	_type( type ) {

}

AMateria&			AMateria::operator =( const AMateria& amateria ) {

	if ( this != &amateria )
		_type = amateria._type;
	return *this;
}

AMateria::~AMateria( void ) {

}

std::string const&	AMateria::getType( void ) const {

	return _type;
}

void				AMateria::use( ICharacter& target ) {

	( void )target;
}

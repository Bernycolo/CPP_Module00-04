#include "AMateria.hpp"
#include "Character.hpp"

Character::Character( void ):
	ICharacter(),
	_name( "" ) {

	for ( int i = 0; i < 4; i++ )
		_inv[ i ] = NULL;
}

Character::Character( const Character& character ):
	_name( character._name ) {

		for ( int i = 0; i < 4; i++ ) {
			if ( character._inv[ i ] )
				_inv[ i ] = character._inv[ i ]->clone();
			else
				_inv[ i ] = NULL;
		}
}

Character::Character( std::string const& name ):
	_name( name ) {

		for ( int i = 0; i < 4; i++ )
			_inv[ i ] = NULL;
}

Character&			Character::operator =( const Character& character ) {

	if ( this != &character ) {
		_name = character._name;
		for ( int i = 0; i < 4; i++ ) {
			if ( _inv[ i ] )
				delete( _inv[ i ] );
			if ( character._inv[ i ] )
				_inv[ i ] = character._inv[ i ]->clone();
			else
				_inv[ i ] = NULL;
		}
	}
	return *this;
}

Character::~Character( void ) {

	for ( int i = 0; i < 4; i++ )
		if (_inv[ i ])
			delete( _inv[ i ] );
}

std::string	const&	Character::getName( void ) const {

	return _name;
}

void				Character::equip( AMateria* m ) {

	if ( m == NULL )
		return ;
	for ( int i = 0; i < 4; i++ )
		if ( _inv[ i ] == NULL ) {
			_inv[ i ] = m;
			return ;
		}
}

void				Character::unequip( int idx ) {

	if ( idx >= 0 && idx < 4 )
		_inv[ idx ] = NULL;
}

void				Character::use( int idx, ICharacter& target ) {

	if ( idx >= 0 && idx < 4 && _inv[ idx ] )
		_inv[ idx ]->use( target );
}

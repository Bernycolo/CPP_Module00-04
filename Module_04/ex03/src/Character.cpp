#include "Character.hpp"

Character::Character( void ):
	ICharacter(),
	_name( "" ) {

	for ( int i = 0; i < 4; i++ )
		_inv[i] = NULL;
}

Character::Character( const Character& character ):
	_name( character._name ) {

		for ( int i = 0; i < 4; i++ ) {
			if ( character._inv[i] )
				_inv[i] = character._inv[i]->clone();
			else
				_inv[i] = NULL;
		}

}

Character::Character( const std::string name ):
	_name( name ) {

		for ( int i = 0; i < 4; i++ )
			_inv[i] = NULL;
}

Character&			Character::operator =( const Character& character ) {

	if ( this != &character ) {
		_name = character._name;
		for ( int i = 0; i < 4; i++ )
			_inv[i] = character._inv[i];
	}
	return *this;
}

Character::~Character( void ) {

	for ( int i = 0; i < 4; i++ )
		delete( _inv[i] );
}

std::string	const&	Character::getName( void ) const {

	return _name;
}

void				Character::equip( AMateria* m ) {

	int	i = 0;
	while ( _inv[i] )
		i++;
	if ( _inv[i] == NULL )
		_inv[i] = m;
}

void				Character::unequip( int idx ) {

	_inv[idx] = NULL;
}

void				Character::use( int idx, ICharacter& target ) {

	target.use( idx, target );
}

#include "MateriaSource.hpp"

MateriaSource::MateriaSource( void ):
	IMateriaSource() {

		for ( int i = 0; i < 4; i++ )
			_materias[ i ] = NULL;
}

MateriaSource::MateriaSource( const MateriaSource& materiasource ) {

	for ( int i = 0; i < 4; i++ ) {
		if ( materiasource._materias[ i ] )
				_materias[ i ] = materiasource._materias[ i ]->clone();
		else
			_materias[ i ] = NULL;
	}
}

MateriaSource&	MateriaSource::operator =( const MateriaSource& materiasource ) {

	if ( this != &materiasource ) {
		for ( int i = 0; i < 4; i++ ) {
			if ( _materias[ i ] )
				delete( _materias[ i ] );
			if ( materiasource._materias[ i ] )
				_materias[ i ] = materiasource._materias[ i ]->clone();
			else
					_materias[ i ] = NULL;
		}
	}
	return *this;
}

MateriaSource::~MateriaSource( void ) {

	for ( int i = 0; i < 4; i++ )
		delete( _materias[ i ] );
}

void			MateriaSource::learnMateria( AMateria* materia ) {

	if ( materia == NULL )
		return ;
	for ( int i = 0; i < 4; i++ )
		if ( _materias[ i ] == NULL ) {
			_materias[ i ] = materia->clone();
			delete( materia );
			return ;
		}
	delete( materia );
}

AMateria*		MateriaSource::createMateria( std::string const& type ) {

	for ( int i = 0; i < 4; i++ ) {
		if ( _materias[ i ] && _materias[ i ]->getType() == type )
			return ( _materias[ i ]->clone() );
	}
	return 0;
}

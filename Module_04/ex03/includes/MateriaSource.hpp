#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include "IMateriaSource.hpp"
# include "AMateria.hpp"

class	MateriaSource : public IMateriaSource {

	public:
		MateriaSource( void );
		MateriaSource( const MateriaSource& materiasource );
		MateriaSource& operator =( const MateriaSource& materiasource );
		~MateriaSource( void );

		void		learnMateria( AMateria* materia );
		AMateria*	createMateria( std::string const& type );

	private:
		AMateria*	_materias[ 4 ];

};

#endif
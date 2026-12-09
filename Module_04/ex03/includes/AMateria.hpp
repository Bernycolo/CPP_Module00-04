#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <string>

class	ICharacter;

class	AMateria {

	protected:
		std::string	_type;

	public:
		AMateria( void );
		AMateria( const AMateria& amateria );
		AMateria( std::string const& type );
		AMateria& operator =( const AMateria& amateria );
		~AMateria( void );

		std::string const&	getType( void ) const;

		virtual AMateria*	clone( void ) const = 0;
		virtual void		use( ICharacter& target );

};

#endif

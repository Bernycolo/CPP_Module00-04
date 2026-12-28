#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include <string>
# include "ICharacter.hpp"

class	Character : public ICharacter {

	public:
		Character( void );
		Character( const Character& character );
		Character( std::string const& name );
		Character& operator =( const Character& character );
		~Character( void );

		std::string	const&	getName( void ) const;
		void				equip( AMateria* m );
		void				unequip( int idx );
		void				use( int idx, ICharacter& target );

	private:
		std::string	_name;
		AMateria	*_inv[ 4 ];

};

#endif
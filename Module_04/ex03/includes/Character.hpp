#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include <string>
# include "ICharacter.hpp"

class	Character : public ICharacter {

	public:
		Character( void );
		Character( const Character& character );
		Character( const std::string name );
		Character& operator =( const Character& character );
		~Character( void );

		std::string	const&	getName( void ) const = 0;
		void				equip( AMateria* m ) = 0;
		void				unequip( int idx ) = 0;
		void				use( int idx, ICharacter& target ) = 0;


	private:
		std::string	_name;
		AMateria	*_inv[4];
};

#endif
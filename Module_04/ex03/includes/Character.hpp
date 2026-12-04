#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include <string>

class	Character {

	public:
		Character( void );
		Character( const Character& character );
		Character( const std::string name );
		Character& operator =( const Character& character );
		~Character( void );

	private:
		std::string	name;
};

#endif
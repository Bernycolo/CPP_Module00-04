#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>
# include <iostream>

class	ClapTrap {

	public:
		ClapTrap( void );
		ClapTrap( std::string name );
		ClapTrap( const ClapTrap& clapTrap );
		ClapTrap& operator =( const ClapTrap& clapTrap );
		~ClapTrap( void );

		const std::string&	getName( void ) const;
		const unsigned int&	getHitPoints( void ) const;
		const unsigned int&	getEnergy( void ) const;
		const unsigned int&	getAttackDamage( void ) const;

		void				setAttackDamage( unsigned int );

		void				attack( const std::string& target );
		void				takeDamage( unsigned int amount );
		void				beRepaired( unsigned int amount );

	protected:
		std::string					_name;
		unsigned int				_hitPoints;
		unsigned int				_energy;
		unsigned int				_attackDamage;
		unsigned int				_maxHitPoints;

		static const std::string	_names[ 15 ];

		std::string			_randomName( void ) const;
};

std::ostream&	operator <<( std::ostream& os, const ClapTrap& clapTrap );

#endif

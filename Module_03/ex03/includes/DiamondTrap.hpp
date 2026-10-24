#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

# include <string>
# include "ScavTrap.hpp"
# include "FragTrap.hpp"

class	DiamondTrap : public ScavTrap, public FragTrap {

	public:
		DiamondTrap( void );
		DiamondTrap( std::string name );
		DiamondTrap( const DiamondTrap& diamondTrap );
		DiamondTrap& operator =( const DiamondTrap& diamondTrap );
		~DiamondTrap( void );

		const std::string&	getName( void ) const;
		const unsigned int&	getHitPoints( void ) const;
		const unsigned int&	getEnergy( void ) const;
		const unsigned int&	getAttackDamage( void ) const;

		void	attack( const std::string& target );
		void	takeDamage( unsigned int amount );
		void	beRepaired( unsigned int amount );
		void	whoAmI( void );

	private:
		std::string	_name;
};

std::ostream&	operator <<( std::ostream& os, const DiamondTrap& diamondTrap );

#endif
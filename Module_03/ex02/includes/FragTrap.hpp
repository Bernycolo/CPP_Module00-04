#ifndef FLAGTRAP_HPP
# define FLAGTRAP_HPP

# include "ClapTrap.hpp"

class	FlagTrap {

	public:
		FlagTrap( void );
		FlagTrap( std::string name );
		FlagTrap( const FlagTrap& flafTrap );
		FlagTrap& operator =( const FlagTrap& flagTrap);
		~FlagTrap( void );

		void	highFiveGuys( void );

};

#endif
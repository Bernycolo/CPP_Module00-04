#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP

# include "WrongAnimal.hpp"

class	WrongCat : public WrongAnimal {

	public:
		WrongCat( void );
		WrongCat( const WrongCat& wrong_cat );
		WrongCat& operator =( const WrongCat& wrong_cat );
		~WrongCat( void );

		void	makeSound( void ) const;

};

#endif

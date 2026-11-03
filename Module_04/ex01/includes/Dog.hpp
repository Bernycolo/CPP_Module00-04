#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class	Dog : public Animal {

	public:
		Dog( void );
		Dog( const Dog& dog );
		Dog& operator =( const Dog& dog );
		~Dog( void );

		Brain*	getBrain( void ) const;

		void	makeSound( void ) const;

	private:
		Brain*	_brain;

};

#endif

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>

class	WrongAnimal {

	public:
		WrongAnimal( void );
		WrongAnimal( const WrongAnimal& wrong_animal );
		WrongAnimal& operator =( const WrongAnimal& wrong_animal );
		virtual ~WrongAnimal( void );

		const std::string&	getType( void ) const;

		void		makeSound( void ) const;

	protected:
		std::string	_type;

};

#endif

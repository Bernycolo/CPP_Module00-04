#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {

	Animal*	animals[ 10 ];
	Dog		i;
	Cat		j;
	Dog		copy_i( i );
	Cat		copy_j( j );

	for ( int k = 0; k < 10; k++ ) {
		if ( k % 2 == 0 )
			animals[ k ] = new Dog();
		else
			animals[ k ] = new Cat();
	}

	std::cout << "///////////////////////////////////////////////////////////\n";

	Dog*	dog = dynamic_cast<Dog*>(animals[ 0 ]);
	Cat*	cat = dynamic_cast<Cat*>(animals[ 1 ]);
	std::cout << "Animal 0: " << animals[ 0 ]->getType() << std::endl;
	std::cout << "Animal 0 idea 0: " << dog->getBrain()->ideas[ 0 ] << std::endl;
	std::cout << "Animal 0 idea 1: " << dog->getBrain()->ideas[ 1 ] << std::endl;
	std::cout << "Animal 1: " << animals[ 1 ]->getType() << std::endl;
	std::cout << "Animal 1 idea 0: " << cat->getBrain()->ideas[ 0 ] << std::endl;
	std::cout << "Animal 1 idea 1: " << cat->getBrain()->ideas[ 1 ] << std::endl;

	i.getBrain()->ideas[ 3 ] = "run";
	std::cout << "Dog i idea: " << i.getBrain()->ideas[ 3 ] << std::endl;
	std::cout << "Dog copy_i idea: " << copy_i.getBrain()->ideas[ 3 ] << std::endl;

	j.getBrain()->ideas[ 5 ] = "run";
	std::cout << "Cat j idea 5: " << j.getBrain()->ideas[ 5 ] << std::endl;
	std::cout << "Cat copy_j idea 5: " << copy_j.getBrain()->ideas[ 5 ] << std::endl;

	std::cout << "///////////////////////////////////////////////////////////\n";

	for ( int k = 0; k < 10; k++ )
		delete( animals[ k ] );

	return 0;
}

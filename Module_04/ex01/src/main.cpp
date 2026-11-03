#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {

	Animal*	animals[10];

	for ( int k = 0; k < 10; k++ ) {
		if ( k % 2 == 0 )
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}

	std::cout << "Animal 0 es " << animals[0]->getType() << std::endl;
	std::cout << "Animal 0 idea " << animals[0]->getType() << std::endl;



	for ( int i = 0; i < 10; i++ )
		delete( animals[i] );

	return 0;
}

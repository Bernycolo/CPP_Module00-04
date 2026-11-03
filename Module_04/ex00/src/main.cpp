#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {
	
	std::cout << "\n***************** Animal *****************\n\n";

	const Animal*	meta = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();
	Dog				d;
	Cat				c;

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	std::cout << d.getType() << " " << std::endl;
	std::cout << c.getType() << " " << std::endl;

	i->makeSound();
	j->makeSound();
	meta->makeSound();
	d.makeSound();
	c.makeSound();

	delete(i);
	delete(j);
	delete(meta);

	std::cout << "\n***************** WrongAnimal *****************\n\n";

	WrongAnimal*			meta_b = new WrongAnimal();
	WrongAnimal*			a = new WrongCat();
	WrongCat				w_c;

	std::cout << a->getType() << " " << std::endl;
	std::cout << meta_b->getType() << " " << std::endl;
	std::cout << w_c.getType() << " " << std::endl;

	a->makeSound();
	meta_b->makeSound();
	w_c.makeSound();

	delete(a);
	delete(meta_b);

	return 0;
}

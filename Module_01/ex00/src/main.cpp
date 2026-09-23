#include "Zombie.hpp"

int	main(void)
{
	Zombie*	zombie = NULL;

	zombie = newZombie("Heap_Foo");
	zombie->announce();
	randomChump("Stack_Willy");
	delete(zombie);

	return (0);
}

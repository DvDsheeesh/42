#include "Zombie.hpp"

int	main(void)
{
	Zombie	*heapZombie = newZombie("HeapFoo");

	heapZombie->announce();
	randomChump("StackBar");
	delete heapZombie;
	return (0);
}


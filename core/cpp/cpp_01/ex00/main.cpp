#include "Zombie.hpp"

int main()
{
	Zombie *zombie;
	zombie = newZombie("ABBAS");
	zombie->announce();
	delete zombie;
	randomChump("BIN FIRNAS");
	return 0;
}

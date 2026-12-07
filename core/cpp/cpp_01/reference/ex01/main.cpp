#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	int		n = 5;
	Zombie	*horde = zombieHorde(n, "Walker");

	if (!horde)
	{
		std::cerr << "Invalid horde size." << std::endl;
		return (1);
	}
	for (int i = 0; i < n; i++)
		horde[i].announce();
	delete[] horde;
	return (0);
}


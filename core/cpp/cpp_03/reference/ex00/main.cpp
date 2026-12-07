#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	a("CL4P-TP");
	ClapTrap	b(a);

	a.attack("Bandit");
	a.takeDamage(4);
	a.beRepaired(3);
	a.takeDamage(20);
	a.attack("Bandit");
	a.beRepaired(5);

	for (int i = 0; i < 11; i++)
		b.attack("Skag");
	return (0);
}


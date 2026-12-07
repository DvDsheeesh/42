#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap	scav("Serena");

	scav.attack("Psycho");
	scav.takeDamage(30);
	scav.beRepaired(15);
	scav.guardGate();

	ScavTrap	copy(scav);
	copy.attack("Bruiser");
	return (0);
}


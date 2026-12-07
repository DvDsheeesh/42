#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	FragTrap	frag("Fraggy");
	ScavTrap	scav("Serena");

	frag.attack("Goliath");
	frag.takeDamage(40);
	frag.beRepaired(20);
	frag.highFivesGuys();

	scav.attack("Nomad");
	scav.guardGate();
	return (0);
}


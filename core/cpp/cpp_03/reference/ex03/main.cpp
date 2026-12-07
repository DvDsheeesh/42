#include "DiamondTrap.hpp"

int	main(void)
{
	DiamondTrap	diamond("Diam");

	diamond.whoAmI();
	diamond.attack("Badass Psycho");
	diamond.takeDamage(25);
	diamond.beRepaired(10);
	diamond.guardGate();
	diamond.highFivesGuys();

	DiamondTrap	copy(diamond);
	copy.whoAmI();
	return (0);
}


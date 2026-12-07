#include "Character.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include <iostream>

int	main(void)
{
	IMateriaSource	*src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter	*me = new Character("me");
	AMateria	*tmp;

	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter	*bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;

	std::cout << "--- Deep copy & unequip test ---" << std::endl;
	MateriaSource	source;
	source.learnMateria(new Ice());
	source.learnMateria(new Cure());

	Character	alice("alice");
	AMateria	*floorIce = source.createMateria("ice");
	alice.equip(floorIce);
	alice.equip(source.createMateria("cure"));

	Character	aliceCopy(alice);
	alice.unequip(0);
	delete floorIce;

	Character	target("target");
	alice.use(0, target);
	alice.use(1, target);
	aliceCopy.use(0, target);
	aliceCopy.use(1, target);
	return (0);
}


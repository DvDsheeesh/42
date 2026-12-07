#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int	main(void)
{
	// AAnimal cannotBeInstantiated; // Must fail to compile if uncommented

	const AAnimal	*j = new Dog();
	const AAnimal	*i = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	j->makeSound();
	i->makeSound();

	delete j;
	delete i;
	return (0);
}


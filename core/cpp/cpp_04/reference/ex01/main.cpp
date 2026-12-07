#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int	main(void)
{
	const Animal	*j = new Dog();
	const Animal	*i = new Cat();

	delete j;
	delete i;

	std::cout << "--- Animal array test ---" << std::endl;
	const int	count = 4;
	Animal		*animals[count];

	for (int k = 0; k < count / 2; k++)
		animals[k] = new Dog();
	for (int k = count / 2; k < count; k++)
		animals[k] = new Cat();
	for (int k = 0; k < count; k++)
		animals[k]->makeSound();
	for (int k = 0; k < count; k++)
		delete animals[k];

	std::cout << "--- Deep copy test ---" << std::endl;
	Dog	original;
	original.getBrain()->setIdea(0, "Chase the ball");

	Dog	copied(original);
	original.getBrain()->setIdea(0, "Sleep on the couch");

	std::cout << "Original idea: " << original.getBrain()->getIdea(0) << std::endl;
	std::cout << "Copied idea:   " << copied.getBrain()->getIdea(0) << std::endl;
	return (0);
}


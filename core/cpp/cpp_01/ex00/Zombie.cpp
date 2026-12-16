#include "Zombie.hpp"
#include <iostream>


Zombie::Zombie() {}

Zombie::~Zombie()
{
    std::cout << name << " is vanished." << std::endl;
}

void Zombie::setName(std::string name)
{
    this->name = name;
}

void Zombie::announce(void)
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

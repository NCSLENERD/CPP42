#include "Zombie.hpp"
#include <string>
#include <iostream>

//Constructeurs
Zombie::Zombie(): name("Unnamed")
{
}

Zombie::Zombie(std::string new_name)
{
	name = new_name;
}
//Destructeur
Zombie::~Zombie()
{
	std::cout << "The zombie: "<< name << " has been destroyed."<< std::endl;
}

//Méthode

void	Zombie::announce()
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

//Setter
void	Zombie::setName(std::string new_name)
{
	name = new_name;
}
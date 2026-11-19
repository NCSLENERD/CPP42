#include "HumanB.hpp"
#include <string>
#include <iostream>

//Constructeur
HumanB::HumanB(std::string new_name): name(new_name), weapon(NULL)
{
}
//Fonctions membres
void	HumanB::attack() const
{
	if (weapon == NULL)
		std::cout << name << " attacks with their unarmed fists." << std::endl;
	else
		std::cout << name << " attacks with their " << weapon->getType() << std::endl; 
}

void	HumanB::setWeapon(Weapon &new_weapon)
{
	weapon = &new_weapon;
}
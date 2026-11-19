#include "HumanA.hpp"
#include <string>
#include <iostream>

//Constructeur
HumanA::HumanA(std::string new_name, Weapon &new_weapon): name(new_name) , weapon(new_weapon)
{
}
//Fonctions membres
void	HumanA::attack()const
{
	std::cout << name << " attacks with their " << weapon.getType() << std::endl; 
}
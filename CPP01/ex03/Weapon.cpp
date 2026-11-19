#include "Weapon.hpp"
#include <string>

//Constructeur
Weapon::Weapon(std::string new_type): type(new_type)
{
}

//Fonctions membre
void	Weapon::setType(std::string new_type)
{
	type = new_type;
}

std::string const	&Weapon::getType() const
{
	return type;
}

#ifndef HUMANB_HPP
#define HUMANB_HPP

# include "Weapon.hpp"
# include <string>

class HumanB
{
	public:
		HumanB(std::string new_name);
		void	setWeapon(Weapon &new_weapon);
		void	attack() const;
	private:
		std::string name;
		Weapon *weapon;
};

#endif
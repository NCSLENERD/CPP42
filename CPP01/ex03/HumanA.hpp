#ifndef HUMANA_HPP
#define HUMANA_HPP

# include "Weapon.hpp"
# include <string>

class HumanA
{
	public:
		HumanA(std::string new_name, Weapon &new_weapon);
		void	attack() const;
	private:
		std::string name;
		Weapon &weapon;
};

#endif
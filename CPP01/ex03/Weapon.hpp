#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <string>

class Weapon 
{
	public:
		Weapon(std::string new_type);
		std::string const	&getType() const;
		void	setType(std::string new_type);
	private:
		std::string type;
};

#endif
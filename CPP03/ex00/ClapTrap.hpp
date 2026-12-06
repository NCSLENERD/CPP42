#ifndef CLAP_TRAP_HPP
# define CLAP_TRAP_HPP
# include <string>

class ClapTrap
{
	public:
		ClapTrap();
		ClapTrap(std::string new_name);
		ClapTrap(const ClapTrap &other);
		ClapTrap& operator=(const ClapTrap &other);
		~ClapTrap();

		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

	private:
		std::string Name;
		int Hit_points;
		int Energy_points;
		int Attack_damage;
};
#endif
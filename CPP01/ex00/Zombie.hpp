#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>
# include <iostream>

class Zombie
{
public:
	Zombie(std::string new_name);
	~Zombie();
	void	announce();
	
private:
    std::string name;
};

Zombie* newZombie(std::string name);
void randomChump( std::string name);
//test

#endif
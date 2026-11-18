#include "Zombie.hpp"
#include <string>

Zombie* zombieHorde( int N, std::string name )
{
	if (N <= 0 )
		return NULL;
	int i = 0;
	Zombie *horde = new Zombie[N];
	//faire la boucle
	while(i < N)
	{
		horde[i].setName(name);
		i++;
	}
	return horde;
}

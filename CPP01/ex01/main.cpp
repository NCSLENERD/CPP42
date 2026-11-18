#include "Zombie.hpp"
#include <string>
#include <iostream>

int main()
{
	int N = 10;
	int i = 0;
	Zombie *horde = zombieHorde(N, "NicoBedo");

	if (horde == NULL)
	{
		std::cout << "Horde is empty or NULL due to a wrong number N." << std::endl;
		return 0;
	}
	while (i < N)
	{
		std::cout << "Numero: " << i + 1 << " "; 
		horde[i].announce();
		i++;
	}
	delete[] horde;
}

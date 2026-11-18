#include "Zombie.hpp"
#include <string>
#include <iostream>


int	main()
{
	/*//Heap Version
	Zombie *test = new Zombie("nicolas");
	test->announce();	
	delete test;

	//Stack Version
	std::cout << "avant bloc :" << std::endl;
	{
		Zombie z("Jailma");
	}
	std::cout << "apres bloc :" << std::endl;
	z.announce();
	Zombie z2("Zanira");
	Zombie z3("Cassia");
	Zombie z4("Correia");
	//z.announce();*/

	Zombie *test2 = newZombie("Wilfried");
	test2->announce();
	randomChump("Nicolas");
	delete test2;
}
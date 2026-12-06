#include <string>
#include <iostream>
#include "ClapTrap.hpp"

int main()
{
	ClapTrap Nicolas("Nicolas");
	ClapTrap Jailma("Jailma");
	ClapTrap test = Nicolas;
	ClapTrap test1;

	Nicolas.attack("Jailma");
	Jailma.takeDamage(5);
	Jailma.beRepaired(4000000000);
	Jailma.takeDamage(6);
	Jailma.takeDamage(2147483648);
	Jailma.attack("Nicolas");
	Jailma.beRepaired(1);
	Jailma.takeDamage(1);
	for(int i = 0; i < 10 ;i++)
	{
		Nicolas.attack("Jailma");
		Nicolas.beRepaired(1);
	}
	test.attack("test");
	test.beRepaired(1);
	test.takeDamage(1);
	return 0;
}

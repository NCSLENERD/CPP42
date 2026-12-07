#include <string>
#include <iostream>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	ClapTrap Nicolas("Nicolas");
	/*ClapTrap Jailma("Jailma");
	ClapTrap test = Nicolas;
	ClapTrap test1;*/

	ScavTrap bob("Bob");
	ScavTrap eric;
	ScavTrap ben;

	/*Nicolas.attack("Jailma");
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
	test.takeDamage(1);*/
	bob.attack("Nicolas");
	bob.takeDamage(1);
	bob.beRepaired(1);
	bob.guardGate();

	ben = bob;

	ben.attack("Nicolas");
	ben.takeDamage(1);
	ben.beRepaired(1);
	ben.guardGate();

	for(int i = 0; i < 50 ;i++)
	{
		ben.attack("eric");
	}

	eric.attack("Nicolas");
	eric.takeDamage(1);
	eric.beRepaired(1);
	eric.guardGate();
	eric.takeDamage(100);
	eric.attack("Nicolas");
	eric.beRepaired(1);

	return 0;
}
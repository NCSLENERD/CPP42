#include <string>
#include <iostream>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	//ex00
	/*ClapTrap Nicolas("Nicolas"); 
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
	test.takeDamage(1);*/
	////////////////////////////////////////////////
	//ex01
	/*ScavTrap bob("Bob");
	ScavTrap eric;
	ScavTrap ben;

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
	eric.beRepaired(1);*/
	//////////////////////////////////////////////////////////
	//ex02
	FragTrap nono("nono");
	FragTrap mama;
	FragTrap titi;
	FragTrap tata = nono;

	nono.attack("Nicolas");
	nono.takeDamage(1);
	nono.beRepaired(1);
	nono.highFivesGuys();

	mama.attack("Nicolas");
	mama.takeDamage(1);
	mama.beRepaired(1);
	mama.highFivesGuys();

	titi = nono;

	titi.attack("Nicolas");
	titi.takeDamage(1);
	titi.beRepaired(1);
	titi.highFivesGuys();

	for(int i = 0; i < 101 ;i++)
	{
		tata.attack("nono");
	}

	mama.takeDamage(100);
	mama.attack("Nicolas");
	mama.beRepaired(1);
	mama.highFivesGuys();

	return 0;
}
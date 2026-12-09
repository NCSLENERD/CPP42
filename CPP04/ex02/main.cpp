#include <string>
#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	const Animal* j = new Dog();
	const Animal* i = new Cat();


	delete j;//should not create a leak
	delete i;

	Animal* tab[10];

	for(int i = 0; i < 10; i++)
	{
		Animal *a;
		if (i < 5)
			a = new Dog();
		else 
			a = new Cat();
		tab[i] = a;
	}

	for(int i = 0; i < 10; i++)
	{
		delete tab[i];
	}

	//Verifier qu'on bien a deux brain distinct
	Cat cat1;
	cat1.getBrain().addIdea(0, "j'aime le saumon");
	std::cout << cat1.getBrain().getIdea(0) << std::endl;
	Cat cat2(cat1);
	std::cout << cat2.getBrain().getIdea(0) << std::endl;
	cat2.getBrain().addIdea(0, "j'aime rien");
	std::cout << cat1.getBrain().getIdea(0) << std::endl;
	std::cout << cat2.getBrain().getIdea(0) << std::endl;

	Cat cat3;
	Cat cat4;

	cat3 = cat4;
	cat3.getBrain().addIdea(0,"No habla human");
	cat4.getBrain().addIdea(0,"Bonjour je sais parler l'humain");
	std::cout <<cat3.getBrain().getIdea(0) << std::endl; 
	std::cout << cat4.getBrain().getIdea(0) << std::endl;

	Dog dog1;
	dog1.getBrain().addIdea(10,"Je m'appel dog1");
	Dog dog2(dog1);
	Dog dog3(dog1);

	dog2.getBrain().addIdea(10,"Moi je m'appel dog2"); 
	dog3.getBrain().addIdea(10,"Et Moi je m'appel dog3"); 

	std::cout << dog1.getBrain().getIdea(10) << std::endl;
	std::cout << dog2.getBrain().getIdea(10) << std::endl;
	std::cout << dog3.getBrain().getIdea(10) << std::endl;

	//Ne doit pas compiler
	/*Animal a;
	Animal a = Animal();
	Animal* a = new Animal();*/

	return 0;
}

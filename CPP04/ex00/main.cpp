#include <string>
#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();

	const WrongAnimal* wrong = new WrongAnimal();
	const WrongAnimal* wrongcat = new WrongCat();
	std::cout << wrong->getType() << " " << std::endl;
	std::cout << wrongcat->getType() << " " << std::endl;
	wrongcat->makeSound(); //will output the  wrong cat sound
	wrong->makeSound();

	const Dog a;
	const Dog b(a);
	Dog e;
	const Animal* c = &b;
	e = b;



	std::cout << a.getType() << " " << std::endl;
	std::cout << b.getType() << " " << std::endl;
	std::cout << c->getType() << " " << std::endl;
	a.makeSound();
	b.makeSound();
	c->makeSound();

	delete i;
	delete j;
	delete meta;
	delete wrong;
	delete wrongcat;
	
	return 0;
}

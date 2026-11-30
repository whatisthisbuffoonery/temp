#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	Animal	a;

	a.makeSound();
	std::cout << "=======" << std::endl;

	Animal	b = Dog();
	b.makeSound();
	std::cout << b.gettype() << std::endl;
	std::cout << "=======(object slicing test above ^^^)=======" << std::endl;

	Dog	d;
	d.makeSound();
	std::cout << d.gettype() << std::endl;
	std::cout << "=======" << std::endl;

	Cat c;
	c.makeSound();
	std::cout << c.gettype() << std::endl;
	std::cout << "=======" << std::endl;

	std::cout << "subject tests:" << std::endl;

	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->gettype() << " " << std::endl;
	j->makeSound();
	std::cout << i->gettype() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	meta->makeSound();
	delete meta;
	delete i;
	delete j;
	std::cout << "=======" << std::endl;

	std::cout << "\"Wrong\" tests:" << std::endl;

	const WrongAnimal* x = new WrongAnimal();
	//const WrongAnimal* y = new Dog();
	const WrongAnimal* z = new WrongCat();
	//std::cout << y->gettype() << " " << std::endl;
	//y->makeSound();
	std::cout << z->gettype() << " " << std::endl;
	z->makeSound(); //will output the cat sound!
	x->makeSound();
	delete x;
	delete z;
	//delete y;
}

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	{
		/*
		Animal	a;

		a.makeSound();
		std::cout << "=======" << std::endl;

		Animal	b = Dog();
		b.makeSound();
		std::cout << b.gettype() << std::endl;
		std::cout << "=======(object slicing test above ^^^)=======" << std::endl;
		*/

		Cat c;
		c.makeSound();
		std::cout << c.gettype() << std::endl;
		std::cout << "=======" << std::endl;

		Dog	d;
		d.makeSound();
		std::cout << d.gettype() << std::endl;
		std::cout << "=======" << std::endl;

		std::cout << "subject tests:" << std::endl;

//		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		std::cout << j->gettype() << " " << std::endl;
		j->makeSound();
		std::cout << i->gettype() << " " << std::endl;
		i->makeSound(); //will output the cat sound!
//		meta->makeSound();
//		delete meta;
		delete i;
		delete j;
		std::cout << "=======" << std::endl;
	}

	/*
	std::cout << "\"Wrong\" tests:" << std::endl;

	const WrongAnimal* x = new WrongAnimal();
	const WrongAnimal* z = new WrongCat();
	std::cout << z->gettype() << " " << std::endl;
	z->makeSound();
	x->makeSound();
	delete x;
	delete z;
	*/

	std::cout << "brain tests:" << std::endl;

	Dog	*d = new Dog();
	d->setidea("ice cream", 0);
	Dog	d2 = *d;
	d2.setidea("grass", 1);

	d->readidea(0);
	d2.readidea(0);
	d->readidea(1);
	d2.readidea(1);
	delete d;

	Cat	*c = new Cat();
	c->setidea("ice cream", 0);
	Cat	c2 = *c;
	c2.setidea("grass", 1);

	c->readidea(0);
	c2.readidea(0);
	c->readidea(1);
	c2.readidea(1);
	delete c;
	std::cout << "=======" << std::endl;

	/*
	std::cout << "array test:" << std::endl;
	Animal	*arr[10] = {new Cat(), new Cat(), new Cat(), new Cat(), new Cat(), new Dog(), new Dog(), new Dog(), new Dog(), new Dog()};
	*arr[6] = *arr[7];
	for (int i = 0; i < 10; i++)
		delete arr[i];
	*/
}

#include "Cat.hpp"

Cat::Cat(void) : type("Cat")
{std::cout << "cat default constructor :: "  << type << " :: " << Animal::type << std::endl;}

Cat::Cat(const Cat& src) : Animal(), type(src.type)
{std::cout << "cat copy constructor" << std::endl;}

Cat& Cat::operator=(const Cat& src)
{
	std::cout << "cat copy assignment operator" << std::endl;
	if (this != &src)
		type = src.type;
	return (*this);
}

Cat::~Cat(void) {std::cout << "cat destructor" << std::endl;}

void	Cat::makeSound(void) const {std::cout << "meow" << std::endl;}

const std::string&	Cat::gettype(void) const {return (type);}

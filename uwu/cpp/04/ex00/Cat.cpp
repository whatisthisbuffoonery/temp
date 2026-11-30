#include "Cat.hpp"

Cat::Cat(void) : type("Cat")
{std::cout << "dog default constructor :: "  << type << " :: " << Animal::type << std::endl;}

Cat::Cat(const Cat& src) : Animal(), type(src.type)
{std::cout << "dog copy constructor" << std::endl;}

Cat& Cat::operator=(const Cat& src)
{
	std::cout << "dog copy assignment operator" << std::endl;
	if (this != &src)
		type = src.type;
	return (*this);
}

Cat::~Cat(void) {std::cout << "dog destructor" << std::endl;}

void	Cat::makeSound(void) const {std::cout << "meow" << std::endl;}

const std::string&	Cat::gettype(void) const {return (type);}

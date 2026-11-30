#include "Dog.hpp"

Dog::Dog(void) : type("Dog")
{std::cout << "dog default constructor :: "  << type << " :: " << Animal::type << std::endl;}

Dog::Dog(const Dog& src) : Animal(), type(src.gettype())
{std::cout << "dog copy constructor" << std::endl;}

Dog& Dog::operator=(const Dog& src)
{
	std::cout << "dog copy assignment operator" << std::endl;
	if (this != &src)
		type = src.gettype();
	return (*this);
}

Dog::~Dog(void) {std::cout << "dog destructor" << std::endl;}

void	Dog::makeSound(void) const {std::cout << "woof" << std::endl;}

const std::string&	Dog::gettype(void) const {return (type);}

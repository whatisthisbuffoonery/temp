#include "Dog.hpp"

Dog::Dog(void) : brain(new Brain()), type("Dog")
{std::cout << "dog default constructor :: "  << type << " :: " << Animal::type << std::endl;}

Dog::Dog(const Dog& src) : Animal(), brain(new Brain(*src.brain)), type(src.gettype())
{std::cout << "dog copy constructor" << std::endl;}

Dog& Dog::operator=(const Dog& src)
{
	std::cout << "dog copy assignment operator" << std::endl;
	if (this != &src)
	{
		*brain = *src.brain;
		type = src.gettype();
	}
	return (*this);
}

Dog::~Dog(void) {std::cout << "dog destructor" << std::endl; delete brain;}

void	Dog::makeSound(void) const {std::cout << "woof" << std::endl;}

const std::string&	Dog::gettype(void) const {return (type);}

void	Dog::setidea(const std::string& idea, const unsigned int& n)
{
	if (n >= ARRSIZE)
		std::cout << type << " immediately forgot the idea! (setidea invalid n)" << std::endl;
	else
		brain->ideas[n] = idea;
}

void	Dog::readidea(const unsigned int& n) const
{
	if (n >= ARRSIZE)
		std::cout << type << " is thinking outside the box! (readidea invalid n)" << std::endl;
	else if (brain->ideas[n].empty())
		std::cout << type << " is thinking of nothing (readidea empty idea at index n)" << std::endl;
	else
		std::cout << type << " idea: " << brain->ideas[n] << std::endl;
}

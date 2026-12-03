#include "Cat.hpp"

Cat::Cat(void) : brain(new Brain()), type("Cat")
{std::cout << "cat default constructor :: "  << type << " :: " << Animal::type << std::endl;}

Cat::Cat(const Cat& src) : Animal(), brain(new Brain(*src.brain)), type(src.type)
{std::cout << "cat copy constructor" << std::endl;}

Cat& Cat::operator=(const Cat& src)
{
	std::cout << "cat copy assignment operator" << std::endl;
	if (this != &src)
	{
		*brain = *src.brain;
		type = src.type;
	}
	return (*this);
}

Cat::~Cat(void) {std::cout << "cat destructor" << std::endl; delete brain;}

void	Cat::makeSound(void) const {std::cout << "meow" << std::endl;}

const std::string&	Cat::gettype(void) const {return (type);}

void	Cat::setidea(const std::string& idea, const unsigned int& n)
{
	if (n >= ARRSIZE)
		std::cout << type << " immediately forgot the idea! (setidea invalid n)" << std::endl;
	else
		brain->ideas[n] = idea;
}

void	Cat::readidea(const unsigned int& n) const
{
	if (n >= ARRSIZE)
		std::cout << type << " is thinking outside the box! (readidea invalid n)" << std::endl;
	else if (brain->ideas[n].empty())
		std::cout << type << " is thinking of nothing (readidea empty idea at index n)" << std::endl;
	else
		std::cout << type << " idea: " << brain->ideas[n] << std::endl;
}

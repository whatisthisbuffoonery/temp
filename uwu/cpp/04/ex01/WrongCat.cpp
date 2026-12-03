#include "WrongCat.hpp"

WrongCat::WrongCat(void) : type("WrongCat")
{std::cout << "wrongcat default constructor :: "  << type << " :: " << WrongAnimal::type << std::endl;}

WrongCat::WrongCat(const WrongCat& src) : WrongAnimal(), type(src.type)
{std::cout << "wrongcat copy constructor" << std::endl;}

WrongCat& WrongCat::operator=(const WrongCat& src)
{
	std::cout << "wrongcat copy assignment operator" << std::endl;
	if (this != &src)
		type = src.type;
	return (*this);
}

WrongCat::~WrongCat(void) {std::cout << "wrongcat destructor" << std::endl;}

void	WrongCat::makeSound(void) const {std::cout << "meow" << std::endl;}

const std::string&	WrongCat::gettype(void) const {return (type);}

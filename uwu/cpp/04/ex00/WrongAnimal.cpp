#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : type("empty")
{std::cout << "wronganimal default constructor" << std::endl;}

WrongAnimal::WrongAnimal(const WrongAnimal& src) : type(src.type)
{std::cout << "wronganimal copy constructor" << std::endl; std::cout << "||" << src.type << " " << type << "||" << std::endl;}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& src)
{
	std::cout << "wronganimal copy assignment operator" << std::endl;
	if (this != &src)
		type = src.gettype();
	return (*this);
}

WrongAnimal::~WrongAnimal(void) {std::cout << "wronganimal destructor" << std::endl;}

void	WrongAnimal::makeSound(void) const {std::cout << "bruh" << std::endl;};

const std::string&	WrongAnimal::gettype(void) const {return (type);}

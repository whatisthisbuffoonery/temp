#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"

class Dog : public Animal
{
protected:
	std::string	type;
public:
	Dog(void);
	Dog(const Dog& src);
	Dog&	operator=(const Dog& src);
	virtual ~Dog(void);

	virtual void makeSound(void) const;
	const std::string&	gettype(void) const;
};

#endif

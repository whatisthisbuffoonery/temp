#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>
# include <iostream>

class Animal
{
protected:
	std::string	type;
public:
	Animal(void);
	Animal(const Animal& src);
	Animal&	operator=(const Animal& src);
	virtual ~Animal(void);

	virtual void makeSound(void) const = 0;
	const std::string&	gettype(void) const;
};

#endif

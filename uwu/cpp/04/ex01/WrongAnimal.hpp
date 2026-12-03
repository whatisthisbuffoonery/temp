#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>
# include <iostream>

class WrongAnimal
{
protected:
	std::string	type;
public:
	WrongAnimal(void);
	WrongAnimal(const WrongAnimal& src);
	WrongAnimal&	operator=(const WrongAnimal& src);
	virtual ~WrongAnimal(void);

	void makeSound(void) const;
	const std::string&	gettype(void) const;
};

#endif

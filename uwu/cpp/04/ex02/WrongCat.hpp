#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP

# include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
protected:
	std::string	type;
public:
	WrongCat(void);
	WrongCat(const WrongCat& src);
	WrongCat&	operator=(const WrongCat& src);
	virtual ~WrongCat(void);

	virtual void makeSound(void) const;
	const std::string&	gettype(void) const;
};

#endif

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"

class Cat : public Animal
{
protected:
	std::string	type;
public:
	Cat(void);
	Cat(const Cat& src);
	Cat&	operator=(const Cat& src);
	virtual ~Cat(void);

	virtual void makeSound(void) const;
	const std::string&	gettype(void) const;
};

#endif

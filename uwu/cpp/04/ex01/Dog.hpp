#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
private:
	Brain	*brain;
protected:
	std::string	type;
public:
	Dog(void);
	Dog(const Dog& src);
	Dog&	operator=(const Dog& src);
	virtual ~Dog(void);

	virtual void makeSound(void) const;
	const std::string&	gettype(void) const;

	void	setidea(const std::string& idea, const unsigned int& n);
	void	readidea(const unsigned int& n) const;
};

#endif

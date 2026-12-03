#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
private:
	Brain	*brain;
protected:
	std::string	type;
public:
	Cat(void);
	Cat(const Cat& src);
	Cat&	operator=(const Cat& src);
	virtual ~Cat(void);

	virtual void makeSound(void) const;
	const std::string&	gettype(void) const;

	void	setidea(const std::string& idea, const unsigned int& n);
	void	readidea(const unsigned int& n) const;
};

#endif

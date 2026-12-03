#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>
# include <iostream>

# define ARRSIZE 100

class Brain
{
public:
	std::string	ideas[ARRSIZE];

	Brain(void);
	Brain(const Brain& src);
	Brain&	operator=(const Brain& src);
	~Brain(void);
};

#endif

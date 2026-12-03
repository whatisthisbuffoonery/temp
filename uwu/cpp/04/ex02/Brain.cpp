#include "Brain.hpp"

Brain::Brain(void) {std::cout << "Brain default constructor" << std::endl;}

static void	idea_copy(std::string (&dst)[ARRSIZE], const std::string (&src)[ARRSIZE])
{
	for (int i = 0; i < ARRSIZE; i++)
		dst[i] = src[i];
}

Brain::Brain(const Brain& src)
{
	std::cout << "Brain copy constructor" << std::endl;
	idea_copy(this->ideas, src.ideas);
}

//there was a free approach here regarding rvalues
Brain&	Brain::operator=(const Brain& src)
{
	std::cout << "Brain copy operator" << std::endl;
	if (this != &src)
		idea_copy(this->ideas, src.ideas);
	return (*this);
}

Brain::~Brain(void) {std::cout << "Brain destructor" << std::endl;}

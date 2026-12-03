#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <string>
# include <iostream>

class AMateria
{
protected:
	std::string	type;
public:
	AMateria(void);
	AMateria(AMateria const& src);
	AMateria	operator=(AMateria const& src);
	~AMateria(void);
	AMateria(std::string const & type);
	//
	std::string const & getType() const; //Returns the materia type
	virtual AMateria* clone() const = 0;
	virtual void use(ICharacter& target);
};

#endif

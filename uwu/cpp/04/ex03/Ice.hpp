#ifndef ICE_HPP
# define ICE_HPP

class Ice : public AMateria
{
	Ice(void);
	Ice(Ice const& src);
	Ice	operator=(Ice const& src);
	~Ice(void);
	Ice(std::string const & type);
	//
	std::string const & getType() const; //Returns the materia type
	virtual Ice* clone() const;
};

#endif

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <stdexcept>
#include <iostream>

# if __cplusplus >= 201103L
#  define NOEXCEPT noexcept
# else
#  define NOEXCEPT throw()
# endif

//VETO .what()

//add formatted constructor
class BureaucratException : public std::runtime_error
{
private:
	std::string	msg;
public:
	BureaucratException(std::string const &src) : msg(src) {}
	//yes its not a std string
	virtual const char *what(void) const NOEXCEPT {return (msg);}
};

class Bureaucrat
{
private:
	std::string const	name;
	unsigned int		grade;

	class GradeTooHighException : public std::runtime_error
	{
	public:
		explicit	GradeTooHighException(std::string const &msg) : std::runtime_error(msg) {}
	};
	class GradeTooLowException : public std::runtime_error
	{
	public:
		explicit	GradeTooLowException(std::string const &msg) : std::runtime_error(msg) {}
	};
public:
	Bureaucrat(void);
	Bureaucrat(Bureaucrat const &src);
	Bureaucrat	operator=(Bureaucrat const &src);
	~Bureaucrat(void);

	const std::string	&getName(void) const;
	const unsigned int	&getGrade(void) const;
};

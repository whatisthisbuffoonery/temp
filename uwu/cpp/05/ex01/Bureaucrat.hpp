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

class Form;

class Bureaucrat
{
private:
	std::string const	name;
	unsigned int		grade;

public:
	Bureaucrat(void);
	Bureaucrat(Bureaucrat const &src);
	Bureaucrat	operator=(Bureaucrat const &src);
	~Bureaucrat(void);

	Bureaucrat(std::string const &name, unsigned int grade);

	std::string const	&getName(void) const;
	unsigned int const	&getGrade(void) const;

	void	increment(void);
	void	decrement(void);

	void	signForm(Form const &form) const;

	class GradeTooHighException : public std::runtime_error
	{
	public:
		explicit	GradeTooHighException(std::string const &src) : std::runtime_error(src) {}//move out.
		explicit	GradeTooHighException(char const *src) : std::runtime_error(src) {}
	};
	class GradeTooLowException : public std::runtime_error
	{
	public:
		explicit	GradeTooLowException(std::string const &src) : std::runtime_error(src) {}
		explicit	GradeTooLowException(char const *src) : std::runtime_error(src) {}
	};
};
std::ostream&	operator<<(std::ostream& out, const Bureaucrat& src);

#endif

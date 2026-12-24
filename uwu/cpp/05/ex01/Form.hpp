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

class Bureaucrat;//bruh

class Form
{
private:
	std::string const	name;
	bool				is_signed;
	unsigned int		signgrade;
	unsigned int		execgrade;

public:
	Form(void);
	Form(Form const &src);
	Form	operator=(Form const &src);
	~Form(void);

	Form(std::string const &name, unsigned int signgrade, unsigned int execgrade);

	std::string const	&getName(void) const;
	unsigned int const	&getGrade(void) const;

	void	increment(void);
	void	decrement(void);

	bool	beSigned(Bureaucrat const &src);

	class GradeTooHighException : public std::runtime_error
	{
	public:
		explicit	GradeTooHighException(std::string const &src) : std::runtime_error(src) {}
		explicit	GradeTooHighException(char const *src) : std::runtime_error(src) {}
	};
	class GradeTooLowException : public std::runtime_error
	{
	public:
		explicit	GradeTooLowException(std::string const &src) : std::runtime_error(src) {}
		explicit	GradeTooLowException(char const *src) : std::runtime_error(src) {}
	};
};
std::ostream&	operator<<(std::ostream& out, const Form& src);

#endif

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : name("default"), grade(150) {}
Bureaucrat::Bureaucrat(Bureaucrat const &src) : name(src.getName()), grade(src.getGrade()) {}
Bureaucrat	Bureaucrat::operator=(Bureaucrat const &src)
{
	if (this != &src)
		grade = src.getGrade();
	return (*this);
}
Bureaucrat::~Bureaucrat(void) {}
Bureaucrat::Bureaucrat(std::string const &srcname, unsigned int srcgrade) : name(srcname), grade(srcgrade)
{
	if (grade < 1)
		throw (Bureaucrat::GradeTooLowException("grade too low"));
	else if (grade > 150)
		throw (Bureaucrat::GradeTooHighException("grade too high"));
}

std::string const	&Bureaucrat::getName(void) const {return (name);}
unsigned int const	&Bureaucrat::getGrade(void) const {return (grade);}

void	Bureaucrat::increment(void)
{
	if (grade == 150)
		throw (Bureaucrat::GradeTooHighException("grade over increment"));
	grade ++;
}
void	Bureaucrat::decrement(void)
{
	if (grade == 1)
		throw (Bureaucrat::GradeTooLowException("grade under decrement"));
	grade --;
}

std::ostream&	operator<<(std::ostream& out, const Bureaucrat& src)
{
	out << src.getName() << ", bureaucrat grade " << src.getGrade();//no endl
	return (out);
}

void	Bureaucrat::signForm(Form const &form) const
{
	std::cout << name;
	if (form.beSigned(*this))
		std::cout << " signed " << form.getName();
	else
	{
		std::cout << " couldn't sign " << form.getName() << " because it ";
		if (form.isSigned())
			std::cout << "was already signed";
		else
			std::cout << "needs a higher grade bureaucrat";
	}
	std::cout << std::endl;
}

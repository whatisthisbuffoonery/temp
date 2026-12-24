#include "Form.hpp"

Form::Form(void) : name("default"), is_signed(false), signgrade(150), execgrade(150) {}
Form::Form(Form const &src) : name(src.getName()), is_signed(src.isSigned()), signgrade(src.getSign()), execgrade(src.getExec()) {}
Form	Form::operator=(Form const &src)
{
	if (this != &src)
	{
		is_signed = src.getSigned();
		signgrade = src.getSignGrade();
		execgrade = src.getExecGrade();
	}
	return (*this);
}
Form::~Form(void) {}
Form::Form(std::string const &srcname, unsigned int srcsign, unsigned int srcexec) : name(srcname), signgrade(srcsign), execgrade(srcexec)
{
	if (signgrade < 1 || execgrade < 1)
		throw (Form::GradeTooLowException("grade too low"));
	else if (signgrade > 150 || execgrade > 150)
		throw (Form::GradeTooHighException("grade too high"));
}

std::string const	&Form::getName(void) const {return (name);}
bool const			&Form::isSigned(void) const {return (is_signed);}
unsigned int const	&Form::getSign(void) const {return (signgrade);}
unsigned int const	&Form::getExec(void) const {return (execgrade);}

bool	Form::beSigned(Bureaucrat const &src)
{
	if (!is_signed && src.getGrade() >= signgrade)
	{
		is_signed = true;
		return (false);
	}
	return (true);
}

std::ostream&	operator<<(std::ostream& out, const Form& src)
{
	out << src.getName() << ", Form, grade to sign: " << src.getSign() << ", grade to execute: " << src.getExec();//no endl
	if (!is_signed)
		out << " not";
	out << " signed";
	return (out);
}

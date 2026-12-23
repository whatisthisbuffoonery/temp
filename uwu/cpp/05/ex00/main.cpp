#include "Bureaucrat.hpp"

int	main(void)
{
	//curly braces mandated by cpp standard
	try
	{
		Bureaucrat	a("waa", 999);
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		Bureaucrat	a2("waa", 0);
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << '\n';
	}
	Bureaucrat	b("b", 149);
	Bureaucrat	c("c", 2);
	try
	{
		b.increment();
		b.increment();
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		c.decrement();
		c.decrement();
	}
	catch (std::exception & e)
	{
		std::cerr << e.what() << '\n';
	}
	Bureaucrat	d("d", 42);
	Bureaucrat	e;

	std::cout << b << std::endl;
	std::cout << c << std::endl;
	std::cout << d << std::endl;
	std::cout << e << std::endl;
}

#include "Ice.hpp"

Ice(void) : AMateria("ice") {}
Ice(Ice const& src) AMateria(src.type) {}
Ice	operator=(Ice const& src) {}
~Ice(void) {}
Ice(std::string const & type) : type(type) {}
//
std::string const & getType() const {}

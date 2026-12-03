#include "AMateria.hpp"


AMateria(void) {}
AMateria(AMateria const& src) {}
AMateria	operator=(AMateria const& src) {}
~AMateria(void) {}
AMateria(std::string const & type) : type(type) {}
//
std::string const & getType() const {}
void use(ICharacter& target) {/*??? wtf is a character*/}


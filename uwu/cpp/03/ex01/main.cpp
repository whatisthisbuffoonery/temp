#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap	bob("bob");

	while (bob.getenergy())
		bob.attack("the wall");
	bob.attack("the wall");

	std::cout << "======" << std::endl;

	bob.guardGate();
	bob.takeDamage(10);
	ScavTrap	tmp;
	tmp = bob;
	tmp.guardGate();
}

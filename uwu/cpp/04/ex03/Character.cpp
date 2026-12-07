#include "Character.hpp"


Character(void) : name("default") {}

Character(Character const& src) : name(src.getName())
{
	for (int i = 0; i < 4; i++)
		inventory[i] = src.inventory[i];//uh
}

Character	operator=(Character const& src) {}//i mean, double free much?

~Character(void) {/*they expect us to hold ptrs dont they*/}

std::string const &	getName(void) const {return (name);}

void				equip(AMateria* m)
{
	for (int i = 0; i < 4; i++)
	{
		if (!inventory[i])
		{
			inventory[i] = m;
			return ;
		}
	}
}

void				unequip(int idx) {/*floor?*/}

void				use(int idx, ICharacter& target)
{
	if (!inventory[idx])
		return ;
	inventory[idx]->use(target);
}

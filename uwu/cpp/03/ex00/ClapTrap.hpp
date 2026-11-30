#ifndef CLAPTRAP
# define CLAPTRAP

# include <iostream>
# include <string>

class ClapTrap
{
private:
	std::string	Name;
	int			HitPoints;
	int			EnergyPoints;
	int			AttackDamage;

	int			exhausted(void) const;
public:
	ClapTrap(void);
	ClapTrap(const ClapTrap& src);
	ClapTrap&	operator=(const ClapTrap& src);
	~ClapTrap(void);

	ClapTrap(const std::string& src);

	std::string	getname(void) const;
	int			gethp(void) const;
	int			getenergy(void) const;
	int			getattack(void) const;

	void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);
};

#endif

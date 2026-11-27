#include "ClapTrap.hpp"

int main() {

ClapTrap attacker("Attacker");
for (int i = 0; i < 10; ++i)
    attacker.attack("target");
attacker.attack("target");

ClapTrap victim("Victim");
victim.takeDamage(10);
victim.takeDamage(1);
victim.beRepaired(1);
victim.attack("target");

ClapTrap repairer("Repairer");
for (int i = 0; i < 10; ++i)
    repairer.beRepaired(1);
repairer.beRepaired(1);
}

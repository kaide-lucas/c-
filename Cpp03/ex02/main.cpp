#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    FragTrap frag("High-five bot");
    frag.attack("target");
    frag.takeDamage(40);
    frag.beRepaired(20);
    frag.highFivesGuys();

    ScavTrap scav("Gatekeeper");
    scav.attack("target");
    scav.guardGate();

    return 0;
}
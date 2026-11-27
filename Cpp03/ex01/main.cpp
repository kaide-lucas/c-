#include "ScavTrap.hpp"

int main() {
    ScavTrap guard("Gatekeeper");
    guard.attack("intruder");
    guard.takeDamage(25);
    guard.beRepaired(10);
    guard.guardGate();

    ClapTrap* polymorphic = new ScavTrap("Derived robot");
    polymorphic->attack("training target");
    delete polymorphic;

    return 0;
}
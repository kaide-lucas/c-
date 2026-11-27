#include "FragTrap.hpp"

FragTrap::FragTrap()
    : ClapTrap("Default", 100, 100, 30) {
    std::cout << "FragTrap default constructor called!" << std::endl;
}

FragTrap::FragTrap(const std::string& name)
    : ClapTrap(name, 100, 100, 30) {
    std::cout << "FragTrap " << _name << " constructor called!" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other)
    : ClapTrap(other) {
    std::cout << "FragTrap " << _name << " copy constructor called!" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other) {
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap " << _name << " destructor called!" << std::endl;
}

void FragTrap::highFivesGuys() {
    std::cout << "FragTrap " << _name
              << " requests a positive high-five!" << std::endl;
}
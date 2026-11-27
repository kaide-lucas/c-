#include "Dog.hpp"

Dog::Dog() : AAnimal("Dog"), brain(new Brain()) {
    std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog& other)
    : AAnimal(other), brain(new Brain(*other.brain)) {
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
    if (this != &other) {
        AAnimal::operator=(other);
        *brain = *other.brain;
    }
    return *this;
}

Dog::~Dog() {
    delete brain;
    std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound() const {
    std::cout << "Woof!" << std::endl;
}

Brain* Dog::getBrain() {
    return brain;
}

const Brain* Dog::getBrain() const {
    return brain;
}
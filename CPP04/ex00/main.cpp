#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main() {
    const Animal* animals[3];
    animals[0] = new Animal();
    animals[1] = new Dog();
    animals[2] = new Cat();

    for (int i = 0; i < 3; ++i) {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }
    for (int i = 0; i < 3; ++i)
        delete animals[i];

    const WrongAnimal* wrong = new WrongCat();
    std::cout << wrong->getType() << ": ";
    wrong->makeSound();
    delete wrong;
    return 0;
}
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main() {
    Dog original;
    original.getBrain()->setIdea(0, "protect the house");
    Dog copied(original);
    Dog assigned;
    assigned = original;

    std::cout << "Deep copy constructor: "
              << (original.getBrain() != copied.getBrain()) << ", idea: "
              << copied.getBrain()->getIdea(0) << std::endl;
    std::cout << "Deep copy assignment: "
              << (original.getBrain() != assigned.getBrain()) << ", idea: "
              << assigned.getBrain()->getIdea(0) << std::endl;

    Cat catOriginal;
    catOriginal.getBrain()->setIdea(0, "watch the birds");
    Cat catCopied(catOriginal);
    Cat catAssigned;
    catAssigned = catOriginal;
    std::cout << "Cat deep copy constructor: "
              << (catOriginal.getBrain() != catCopied.getBrain()) << ", idea: "
              << catCopied.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat deep copy assignment: "
              << (catOriginal.getBrain() != catAssigned.getBrain()) << ", idea: "
              << catAssigned.getBrain()->getIdea(0) << std::endl;

    const Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Dog();
    animals[2] = new Cat();
    animals[3] = new Cat();
    for (int i = 0; i < 4; ++i)
        delete animals[i];

    const WrongAnimal* wrong = new WrongCat();
    wrong->makeSound();
    delete wrong;
    return 0;
}
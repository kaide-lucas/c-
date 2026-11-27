#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main() {
    Dog original;
    original.getBrain()->setIdea(0, "find a sunny place");
    Dog copied(original);
    std::cout << "Independent Brain copy: "
              << (original.getBrain() != copied.getBrain()) << std::endl;

    Cat catOriginal;
    catOriginal.getBrain()->setIdea(0, "watch the birds");
    Cat catCopied(catOriginal);
    std::cout << "Independent Cat Brain copy: "
              << (catOriginal.getBrain() != catCopied.getBrain()) << std::endl;

    AAnimal* animals[2];
    animals[0] = new Dog();
    animals[1] = new Cat();
    for (int i = 0; i < 2; ++i) {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
        delete animals[i];
    }

    const WrongAnimal* wrong = new WrongCat();
    wrong->makeSound();
    delete wrong;
    return 0;
}
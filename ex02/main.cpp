#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    std::cout << "=== Abstract Animal tests ===" << std::endl;

    // The following line should not compile if uncommented,
    // because Animal is now an abstract class:
    // Animal a;

    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();

    delete j;
    delete i;

    std::cout << std::endl << "=== Array of abstract Animals (Dogs & Cats) ===" << std::endl;
    const int size = 4;
    Animal* animals[size];
    for (int k = 0; k < size; ++k)
    {
        if (k % 2 == 0)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }
    for (int k = 0; k < size; ++k)
    {
        std::cout << "Animal[" << k << "] type: " << animals[k]->getType() << " -> ";
        animals[k]->makeSound();
    }
    for (int k = 0; k < size; ++k)
        delete animals[k];

    return 0;
}


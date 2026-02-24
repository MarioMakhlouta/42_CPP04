#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    std::cout << "=== Subject leak test ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    delete j; // should not create a leak
    delete i;

    std::cout << std::endl << "=== Array of Animals (Dogs & Cats) ===" << std::endl;
    const int size = 6;
    Animal* animals[size];
    for (int k = 0; k < size; ++k)
    {
        if (k < size / 2)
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

    std::cout << std::endl << "=== Deep copy test (Dog) ===" << std::endl;
    Dog basicDog;
    basicDog.getBrain()->setIdea(0, "Chase the cat");
    basicDog.getBrain()->setIdea(1, "Eat food");

    Dog copiedDog = basicDog;
    std::cout << "basicDog idea[0]: " << basicDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "copiedDog idea[0]: " << copiedDog.getBrain()->getIdea(0) << std::endl;

    // Change the copy's brain and ensure the original is unchanged
    copiedDog.getBrain()->setIdea(0, "Sleep all day");
    std::cout << "After modification:" << std::endl;
    std::cout << "basicDog idea[0]: " << basicDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "copiedDog idea[0]: " << copiedDog.getBrain()->getIdea(0) << std::endl;

    std::cout << std::endl << "=== Deep copy test (Cat) ===" << std::endl;
    Cat basicCat;
    basicCat.getBrain()->setIdea(0, "Climb the curtains");

    Cat assignedCat;
    assignedCat = basicCat;
    std::cout << "basicCat idea[0]: " << basicCat.getBrain()->getIdea(0) << std::endl;
    std::cout << "assignedCat idea[0]: " << assignedCat.getBrain()->getIdea(0) << std::endl;

    assignedCat.getBrain()->setIdea(0, "Ignore humans");
    std::cout << "After modification:" << std::endl;
    std::cout << "basicCat idea[0]: " << basicCat.getBrain()->getIdea(0) << std::endl;
    std::cout << "assignedCat idea[0]: " << assignedCat.getBrain()->getIdea(0) << std::endl;

    return 0;
}


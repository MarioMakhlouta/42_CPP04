#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Subject main ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); // will output the cat sound!
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << std::endl << "=== WrongAnimal tests ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << wrongMeta->getType() << " " << std::endl;
    std::cout << wrongCat->getType() << " " << std::endl;
    wrongMeta->makeSound();
    wrongCat->makeSound(); // will output WrongAnimal sound if makeSound is not virtual

    delete wrongMeta;
    delete wrongCat;

    std::cout << std::endl << "=== Additional polymorphism test ===" << std::endl;
    Animal* animals[4];
    for (int k = 0; k < 4; ++k)
    {
        if (k % 2 == 0)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }
    for (int k = 0; k < 4; ++k)
    {
        std::cout << "Animal[" << k << "] type: " << animals[k]->getType() << " -> ";
        animals[k]->makeSound();
    }
    for (int k = 0; k < 4; ++k)
        delete animals[k];

    return 0;
}


#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
    std::cout << "=== Subject main ===" << std::endl;
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");
    AMateria* tmp;

    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter* bob = new Character("bob");

    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;

    std::cout << std::endl << "=== Additional tests ===" << std::endl;

    MateriaSource source;
    source.learnMateria(new Ice());
    source.learnMateria(new Cure());

    Character alice("Alice");
    Character cloneAlice(alice);

    AMateria* ice = source.createMateria("ice");
    AMateria* cure = source.createMateria("cure");
    AMateria* unknown = source.createMateria("fire");

    alice.equip(ice);
    alice.equip(cure);
    alice.equip(unknown); // should do nothing

    Character bob2("Bob2");
    alice.use(0, bob2);
    alice.use(1, bob2);
    alice.use(2, bob2); // should do nothing

    // Test deep copy of Character
    cloneAlice = alice;
    cloneAlice.use(0, bob2);
    cloneAlice.use(1, bob2);

    // Ensure unequip does not delete materia
    alice.unequip(0);
    alice.use(0, bob2); // should do nothing
    if (ice)
        ice->use(bob2); // still valid if we kept the pointer

    // Clean up manually unequipped materia
    delete ice;
    delete cure;

    return 0;
}


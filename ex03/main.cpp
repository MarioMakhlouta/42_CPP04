#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
    // Subject main (expected output: "* shoots an ice bolt at bob *" and "* heals bob's wounds *")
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

    // Additional tests (deep copy, unequip, unknown type, full inventory)
    std::cout << std::endl << "--- Extra tests ---" << std::endl;

    MateriaSource source;
    source.learnMateria(new Ice());
    source.learnMateria(new Cure());

    Character alice("Alice");
    AMateria* ice = source.createMateria("ice");
    AMateria* cure = source.createMateria("cure");
    (void)source.createMateria("fire"); // unknown type, returns 0

    alice.equip(ice);
    alice.equip(cure);

    Character bob2("Bob2");
    alice.use(0, bob2);
    alice.use(1, bob2);

    Character cloneAlice(alice);
    cloneAlice.use(0, bob2);
    cloneAlice.use(1, bob2);

    alice.unequip(0); // alice no longer owns slot 0; we delete it ourselves
    alice.use(0, bob2); // no-op
    delete ice;

    return 0;
}


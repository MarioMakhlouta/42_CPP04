#include "Character.hpp"

Character::Character(const std::string& name) : _name(name)
{
    std::cout << "Character constructor called for " << _name << std::endl;
    for (int i = 0; i < 4; ++i)
        _inventory[i] = 0;
}

Character::Character(const Character& other) : _name(other._name)
{
    std::cout << "Character copy constructor called for " << _name << std::endl;
    for (int i = 0; i < 4; ++i)
        _inventory[i] = 0;
    copyInventory(other);
}

Character& Character::operator=(const Character& other)
{
    std::cout << "Character copy assignment operator called" << std::endl;
    if (this != &other)
    {
        _name = other._name;
        for (int i = 0; i < 4; ++i)
        {
            delete _inventory[i];
            _inventory[i] = 0;
        }
        copyInventory(other);
    }
    return *this;
}

Character::~Character()
{
    std::cout << "Character destructor called for " << _name << std::endl;
    for (int i = 0; i < 4; ++i)
    {
        delete _inventory[i];
        _inventory[i] = 0;
    }
}

void Character::copyInventory(const Character& other)
{
    for (int i = 0; i < 4; ++i)
    {
        if (other._inventory[i])
            _inventory[i] = other._inventory[i]->clone();
        else
            _inventory[i] = 0;
    }
}

std::string const& Character::getName() const
{
    return _name;
}

void Character::equip(AMateria* m)
{
    if (!m)
        return;
    for (int i = 0; i < 4; ++i)
    {
        if (_inventory[i] == 0)
        {
            _inventory[i] = m;
            return;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx >= 4)
        return;
    _inventory[idx] = 0;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx >= 4)
        return;
    if (_inventory[idx])
        _inventory[idx]->use(target);
}


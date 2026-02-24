#include "AMateria.hpp"

AMateria::AMateria(std::string const& type) : _type(type)
{
    std::cout << "AMateria constructor called with type " << _type << std::endl;
}

AMateria::AMateria(const AMateria& other) : _type(other._type)
{
    std::cout << "AMateria copy constructor called" << std::endl;
}

AMateria& AMateria::operator=(const AMateria& other)
{
    std::cout << "AMateria copy assignment operator called" << std::endl;
    if (this != &other)
        _type = other._type;
    return *this;
}

AMateria::~AMateria()
{
    std::cout << "AMateria destructor called" << std::endl;
}

std::string const& AMateria::getType() const
{
    return _type;
}

void AMateria::use(ICharacter& target)
{
    (void)target;
    std::cout << "AMateria used on character" << std::endl;
}


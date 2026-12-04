#include "ClapTrap.hpp"
#include <climits>

ClapTrap::ClapTrap()
{
    this->_name = "Default";
    this->_hitPoints = 10;
    this->_energyPoints = 10;
    this->_attackDamage = 0;
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string& name)
{
    this->_name = name;
    this->_hitPoints = 10;
    this->_energyPoints = 10;
    this->_attackDamage = 0;
    std::cout << "ClapTrap " << _name
              << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "ClapTrap copy constructor called" << std::endl;
    *this = other;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name
              << " destructor called" << std::endl;
}

void ClapTrap::displayStatus() const
{
    std::cout << "[" << _name << "]"
              << " Hit Points: " << _hitPoints
              << " | Energy Points: " << _energyPoints
              << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (_energyPoints == 0 || _hitPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot attack!" << std::endl;
        displayStatus();
        return;
    }

    _energyPoints--;

    std::cout << "ClapTrap " << _name
              << " attacks " << target
              << ", causing " << _attackDamage
              << " points of damage!" << std::endl;

    displayStatus();
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hitPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " is already dead!" << std::endl;
        return;
    }

    if (amount >= _hitPoints)
        _hitPoints = 0;
    else
        _hitPoints -= amount;

    std::cout << "ClapTrap " << _name
              << " takes " << amount
              << " points of damage!" << std::endl;

    displayStatus();
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_energyPoints == 0 || _hitPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot repair itself!" << std::endl;
        displayStatus();
        return;
    }

    if (amount > UINT_MAX - _hitPoints)
        amount = UINT_MAX - _hitPoints;

    _hitPoints += amount;
    _energyPoints--;

    std::cout << "ClapTrap " << _name
              << " repairs itself, regaining " << amount
              << " hit points!" << std::endl;

    displayStatus();
}

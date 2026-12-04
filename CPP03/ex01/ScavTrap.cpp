#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 20;

    std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 20;

    std::cout << "ScavTrap " << _name
              << " constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap copy assignment operator called" << std::endl;

    if (this != &other)
        ClapTrap::operator=(other);

    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << _name
              << " destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (_energyPoints == 0 || _hitPoints == 0)
    {
        std::cout << "ScavTrap " << _name
                  << " cannot attack!" << std::endl;
        displayStatus();
        return;
    }

    _energyPoints--;

    std::cout << "ScavTrap " << _name
              << " attacks " << target
              << " with its powerful strike, causing "
              << _attackDamage << " points of damage!" << std::endl;

    displayStatus();
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << _name
              << " is now in Gate keeper mode." << std::endl;
}

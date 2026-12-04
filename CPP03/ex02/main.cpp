#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "\n--- ClapTrap Test ---" << std::endl;

    ClapTrap a("Alpha");

    a.attack("Target");

    std::cout << "\n--- ScavTrap Test ---" << std::endl;

    ScavTrap b("Serena");

    b.attack("Target");
    b.guardGate();

    std::cout << "\n--- FragTrap Test ---" << std::endl;

    FragTrap c("Fraggy");

    c.attack("Target");
    c.takeDamage(25);
    c.beRepaired(15);
    c.highFivesGuys();

    std::cout << "\n--- Copy Constructor Test ---" << std::endl;

    FragTrap d(c);

    d.attack("Target");

    std::cout << "\n--- Assignment Operator Test ---" << std::endl;

    FragTrap e;

    e = c;
    e.attack("Target");

    std::cout << "\n--- Death Test ---" << std::endl;

    c.takeDamage(200);
    c.attack("Target");
    c.beRepaired(10);

    std::cout << "\n--- Energy Test ---" << std::endl;

    FragTrap f("Gamma");

    for (int i = 0; i < 100; i++)
        f.attack("Target");

    f.attack("Target");
    f.beRepaired(10);
    f.takeDamage(5);

    std::cout << "\n--- Destruction ---" << std::endl;

    return 0;
}

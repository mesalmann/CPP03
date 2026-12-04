#include "ScavTrap.hpp"

int main()
{
    std::cout << "\n--- Basic ClapTrap Test ---" << std::endl;

    ClapTrap a("Alpha");

    a.attack("Target");

    std::cout << "\n--- Basic ScavTrap Test ---" << std::endl;

    ScavTrap b("Serena");

    b.attack("Target");
    b.takeDamage(30);
    b.beRepaired(10);
    b.guardGate();

    std::cout << "\n--- Copy Constructor Test ---" << std::endl;

    ScavTrap c(b);

    c.attack("Target");

    std::cout << "\n--- Assignment Operator Test ---" << std::endl;

    ScavTrap d;

    d = b;
    d.attack("Target");

    std::cout << "\n--- Death Test ---" << std::endl;

    b.takeDamage(200);
    b.attack("Target");
    b.beRepaired(10);

    std::cout << "\n--- Energy Test ---" << std::endl;

    ScavTrap e("Gamma");

    for (int i = 0; i < 50; i++)
        e.attack("Target");

    e.attack("Target");
    e.beRepaired(10);
    e.takeDamage(5);

    std::cout << "\n--- Destruction ---" << std::endl;

    return 0;
}

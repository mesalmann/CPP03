#include "ClapTrap.hpp"

int main()
{
    std::cout << "\n--- Basic Test ---" << std::endl;

    ClapTrap a("Alpha");

    a.attack("Target");
    a.takeDamage(5);
    a.beRepaired(3);
    a.beRepaired(10);

    std::cout << "\n--- Death Test ---" << std::endl;

    ClapTrap b("Beta");

    b.takeDamage(100);
    b.attack("Target");
    b.beRepaired(5);
    b.takeDamage(1);

    std::cout << "\n--- Energy Test ---" << std::endl;

    ClapTrap c("Gamma");

    for (int i = 0; i < 10; i++)
        c.attack("Target");

    c.attack("Target");
    c.beRepaired(5);
    c.takeDamage(2);

    std::cout << "\n--- Copy Constructor Test ---" << std::endl;

    ClapTrap d(c);

    d.attack("Target");

    std::cout << "\n--- Assignment Operator Test ---" << std::endl;

    ClapTrap e;

    e = c;
    e.beRepaired(5);

    std::cout << "\n--- Destruction ---" << std::endl;

    return 0;
}

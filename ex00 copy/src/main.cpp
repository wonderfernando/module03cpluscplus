#include "ClapTrap.hpp"

int main() {
    ClapTrap a("Fernando");

    // Teste 1: Ataque normal
    a.attack("Joao");

    // Teste 2: Tomar dano
    a.takeDamage(5);

    // Teste 3: Reparar-se
    a.beRepaired(3);

    // Teste 4: Tomar dano fatal
    a.takeDamage(100);

    // Teste 5: Tentar atacar sem hit points
    a.attack("Joao");

    // Teste 6: Tentar reparar sem hit points
    a.beRepaired(5);

    // Teste 7: Criar outro ClapTrap e esgotar energia
    ClapTrap b("Luana");
    for (int i = 0; i < 10; ++i)
        b.attack("Fernando");

    // Teste 8: Tentar atacar sem energia
    b.attack("Fernando");

    // Teste 9: Tentar reparar sem energia
    b.beRepaired(2);

    return 0;
}

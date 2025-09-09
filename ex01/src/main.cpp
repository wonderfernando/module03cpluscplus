#include "ScavTrap.hpp"

int main() {
    std::cout << "=== Criando ScavTrap Serena ===" << std::endl;
    ScavTrap serena("Serena");

    std::cout << "=== Testando ataque ===" << std::endl;
    serena.attack("Joao");

    std::cout << "=== Serena entra em modo de guarda ===" << std::endl;
    serena.guardGate();

    std::cout << "=== Serena leva dano e tenta atacar sem energia ===" << std::endl;
    for (int i = 0; i < 50; ++i) {
        serena.attack("Joao"); // esgota energia
    }
    serena.attack("Joao"); // deve falhar

    std::cout << "=== Testando construtor de cópia ===" << std::endl;
    ScavTrap copia(serena);

    std::cout << "=== Testando operador de atribuição ===" << std::endl;
    ScavTrap outro;
    outro = serena;
    return 0;
}

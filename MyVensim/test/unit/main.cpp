#include <iostream>
#include "unit_tests.h"

int main() {
    std::cout << "==== Executando Testes Unitários ====\n";

    runSystemUnitTests();
    runFlowUnitTests();
    runModelUnitTests();

    std::cout << "==== Fim dos Testes Unitários ====\n";

    return 0;
}

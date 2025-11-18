#include <iostream>
#include "../../src/system.h"
#include "../../src/flow.h"
#include "../../src/model.h"
#include "unit_tests.h"

// ------------------------------------------------------
// Exemplos mínimos de testes unitários
// ------------------------------------------------------

// Testes para classe System
void runSystemUnitTests() {
    std::cout << "=== UNIT TEST: System ===\n";

    System s(10.0);
    if (s.getValue() == 10.0) std::cout << "[OK] getValue inicial\n";
    else std::cout << "[FAIL] getValue inicial\n";

    s.setValue(20.0);
    if (s.getValue() == 20.0) std::cout << "[OK] setValue\n";
    else std::cout << "[FAIL] setValue\n";
}

// Implementação mínima de um Flow concreto para testes
class TestFlow : public Flow {
public:
    double equation() override {
        if (!getSource()) return 0.0;
        return getSource()->getValue() * 0.5;
    }
};

// Testes para classe Flow
void runFlowUnitTests() {
    std::cout << "=== UNIT TEST: Flow ===\n";

    System s(100);
    TestFlow f;

    f.setSource(&s);

    if (f.equation() == 50.0)
        std::cout << "[OK] equation do Flow\n";
    else
        std::cout << "[FAIL] equation do Flow\n";
}

// Testes simples para Model
void runModelUnitTests() {
    std::cout << "=== UNIT TEST: Model ===\n";

    Model m;
    System s1(100), s2(0);
    TestFlow f;

    f.setSource(&s1);
    f.setTarget(&s2);

    m.add(&s1);
    m.add(&s2);
    m.add(&f);

    m.run(0, 1);

    if (s1.getValue() == 50 && s2.getValue() == 50)
        std::cout << "[OK] Model run 1 step\n";
    else
        std::cout << "[FAIL] Model run 1 step\n";
}

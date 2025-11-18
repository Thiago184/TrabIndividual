#include <iostream>
#include <cassert>
#include <cmath>
#include "../../src/model.h"
#include "../../src/system.h"
#include "../../src/flow.h"



// ------------------ EXPONENCIAL ------------------
class ExponentialFlow : public Flow {
public:
    // Construtor padrão
    ExponentialFlow() : Flow() {}

    // Construtor parametrizado
    ExponentialFlow(System* source, System* target)
        : Flow(source, target) {}

    // Construtor de cópia
    ExponentialFlow(const ExponentialFlow& other)
        : Flow(other.source, other.target) {}

    // Operador de atribuição
    ExponentialFlow& operator=(const ExponentialFlow& other) {
        if (this != &other) {
            this->source = other.source;
            this->target = other.target;
        }
        return *this;
    }

    // Destrutor
    virtual ~ExponentialFlow() {}

    // Implementação da equação
    virtual double equation() override {
        return 0.01 * source->getValue();
    }
};

void exponentialFuncionalTest() {
    std::cout << "=== Exponential Functional Test ===\n";

    Model m;
    System pop1(100), pop2(0);
    ExponentialFlow f;

    f.setSource(&pop1);
    f.setTarget(&pop2);

    m.add(&pop1);
    m.add(&pop2);
    m.add(&f);

    m.run(0, 100);

    // valores esperados  
    double expected_pop1 = 36.6032;
    double expected_pop2 = 63.3968;

    assert(fabs(pop1.getValue() - expected_pop1) < 0.001);
    assert(fabs(pop2.getValue() - expected_pop2) < 0.001);

    std::cout << "ExponentialFunctionalTest passed!\n\n";
}


// ------------------ LOGÍSTICO ------------------
class LogisticFlow : public Flow {
public:
    LogisticFlow() : Flow() {}

    LogisticFlow(System* source, System* target)
        : Flow(source, target) {}

    LogisticFlow(const LogisticFlow& other)
        : Flow(other.source, other.target) {}

    LogisticFlow& operator=(const LogisticFlow& other) {
        if (this != &other) {
            this->source = other.source;
            this->target = other.target;
        }
        return *this;
    }

    virtual ~LogisticFlow() {}

    virtual double equation() override {
        double x = target->getValue();
        return 0.01 * x * (1 - x / 70.0);
    }
};

void logisticalFuncionalTest() {
    std::cout << "=== Logistic Functional Test ===\n";

    Model m;
    System p1(100), p2(10);
    LogisticFlow f;

    f.setSource(&p1);
    f.setTarget(&p2);

    m.add(&p1);
    m.add(&p2);
    m.add(&f);

    m.run(0, 100);

    // valores esperados 
    double expected_p1 = 88.2167;
    double expected_p2 = 21.7833;

    assert(fabs(p1.getValue() - expected_p1) < 0.001);
    assert(fabs(p2.getValue() - expected_p2) < 0.001);

    std::cout << "LogisticFunctionalTest passed!\n\n";
}


// ------------------ COMPLEXO ------------------
class SimpleFlow : public Flow {
public:
    SimpleFlow() : Flow() {}

    SimpleFlow(System* source, System* target)
        : Flow(source, target) {}

    SimpleFlow(const SimpleFlow& other)
        : Flow(other.source, other.target) {}

    SimpleFlow& operator=(const SimpleFlow& other) {
        if (this != &other) {
            this->source = other.source;
            this->target = other.target;
        }
        return *this;
    }

    virtual ~SimpleFlow() {}

    virtual double equation() override {
        return 0.01 * source->getValue();
    }
};

void complexFuncionalTest() {
    std::cout << "=== Complex Functional Test ===\n";

    Model m;
    System Q1(100), Q2(0), Q3(100), Q4(0), Q5(0);

    SimpleFlow f, g, r, t, u, v;

    f.setSource(&Q1); f.setTarget(&Q2);
    g.setSource(&Q1); g.setTarget(&Q3);
    r.setSource(&Q2); r.setTarget(&Q5);
    t.setSource(&Q2); t.setTarget(&Q3);
    u.setSource(&Q3); u.setTarget(&Q4);
    v.setSource(&Q4); v.setTarget(&Q1);

    m.add(&Q1); m.add(&Q2); m.add(&Q3); m.add(&Q4); m.add(&Q5);
    m.add(&f); m.add(&g); m.add(&r); m.add(&t); m.add(&u); m.add(&v);

    m.run(0, 100);

    // valores esperados 
    double eQ1 = 31.8513;
    double eQ2 = 18.4003;
    double eQ3 = 77.1143;
    double eQ4 = 56.1728;
    double eQ5 = 16.4612;

    assert(fabs(Q1.getValue() - eQ1) < 0.001);
    assert(fabs(Q2.getValue() - eQ2) < 0.001);
    assert(fabs(Q3.getValue() - eQ3) < 0.001);
    assert(fabs(Q4.getValue() - eQ4) < 0.001);
    assert(fabs(Q5.getValue() - eQ5) < 0.001);

    std::cout << "ComplexFunctionalTest passed\n\n";
}
#include <iostream>
#include "model.h"
#include "flow.h"
#include "system.h"

class ExponentialFlow : public Flow {
public:
    double equation() override {
        return 0.01 * getSource()->getValue();
    }
};

int main() {
    Model m;
    System A(100), B(0);
    ExponentialFlow f;

    f.setSource(&A);
    f.setTarget(&B);

    m.add(&A);
    m.add(&B);
    m.add(&f);

    m.run(0, 100);

    std::cout << "A = " << A.getValue() << "\n";
    std::cout << "B = " << B.getValue() << "\n";

    return 0;
}

#ifndef MODEL_H
#define MODEL_H

#include <vector>
#include <cstddef>
#include "system.h"
#include "flow.h"

class Model {
private:
    std::vector<System*> systems;
    std::vector<Flow*> flows;

public:
    Model();
    ~Model();

    void add(System* s);
    void add(Flow* f);

    void run(int start, int end);
};

#endif

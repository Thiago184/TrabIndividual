#include "flow.h"

Flow::Flow() : source(nullptr), target(nullptr) {}

Flow::~Flow() {}

Flow::Flow(System* source, System* target) {
    this->source = source;
    this->target = target;
}

void Flow::setSource(System* s) {
    source = s;
}

void Flow::setTarget(System* t) {
    target = t;
}

System* Flow::getSource() const {
    return source;
}

System* Flow::getTarget() const {
    return target;
}

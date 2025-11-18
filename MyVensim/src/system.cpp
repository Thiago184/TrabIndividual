#include "system.h"

System::System() : value(0.0) {}

System::System(double v) : value(v) {}

System::System(const System& other) : value(other.value) {}

System& System::operator=(const System& other) {
    if (this != &other) {
        this->value = other.value;
    }
    return *this;
}

System::~System() {}

void System::setValue(double v) { value = v; }

double System::getValue() const { return value; }


#ifndef FLOW_H
#define FLOW_H

#include "system.h"

class Flow {
protected:
    System* source;
    System* target;

public:
    Flow();
    virtual ~Flow();

    void setSource(System* s);
    void setTarget(System* t);
    Flow(System* source, System* target);

    System* getSource() const;
    System* getTarget() const;

    virtual double equation() = 0;
};

#endif

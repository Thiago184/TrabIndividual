#include "model.h"

Model::Model() {}

Model::~Model() {}

void Model::add(System* s) {
    systems.push_back(s);
}

void Model::add(Flow* f) {
    flows.push_back(f);
}

void Model::run(int start, int end) {
    for (int t = start; t < end; ++t) {

        std::vector<double> deltas(flows.size());

        //First, calculate all the flows.
        for (std::size_t i = 0; i < flows.size(); ++i) {
            deltas[i] = flows[i]->equation();
        }

        //Then apply the updates
        for (std::size_t i = 0; i < flows.size(); ++i) {
            System* src = flows[i]->getSource();
            System* trg = flows[i]->getTarget();
            double val = deltas[i];

            if (src) src->setValue(src->getValue() - val);
            if (trg) trg->setValue(trg->getValue() + val);
        }
    }
}

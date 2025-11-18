#ifndef MAIN_FUNCIONAL_TESTS
#define MAIN_FUNCIONAL_TESTS

#include "funcional_tests.h"

#include "../../src/model.h"
#include "../../src/flow.h"
#include "../../src/system.h"

int main(){
    exponentialFuncionalTest();
    logisticalFuncionalTest();
    complexFuncionalTest();
    return 0;
}

#endif

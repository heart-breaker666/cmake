#include "calculator.h"

#ifdef CALCULATOR_TRACE
#include <iostream>
#endif

int add(int a, int b) {
#ifdef CALCULATOR_TRACE
    std::cout << "[trace] add(" << a << ", " << b << ")\n";
#endif
    return a + b;
}

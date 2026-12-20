#include "calculator.h"

#ifdef CALCULATOR_TRACE
#include <iostream>
#endif

int subtract(int a, int b) {
#ifdef CALCULATOR_TRACE
    std::cout << "[trace] subtract(" << a << ", " << b << ")\n";
#endif
    return a - b;
}

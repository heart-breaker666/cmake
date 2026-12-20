#include <iostream>
#include "calculator.h"

int main() {
    int a = 2;
    int b = 4;

    std::cout << a << " + " << b << " = " << add(a, b) << '\n';
    std::cout << a << " - " << b << " = " << subtract(a, b) << '\n';
    return 0;
}

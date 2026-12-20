#include <iostream>
#include "calculator.h"

int main() {
#ifdef NDEBUG
    std::cout << "NDEBUG: defined\n";
#else
    std::cout << "NDEBUG: not defined\n";
#endif

    int a = 2;
    int b = 4;
    int sum = add(a, b);
    int difference = subtract(a, b);

    std::cout << a << " + " << b << " = " << sum << '\n';
    std::cout << a << " - " << b << " = " << difference << '\n';
    return 0;
}

#include <iostream>
#include "calculator.h"

int main() {
    const int result = subtract(2, 4);
    if (result != -2) {
        std::cerr << "subtract(2, 4): expected -2, got " << result << '\n';
        return 1;
    }

    std::cout << "Subtraction test passed\n";
    return 0;
}

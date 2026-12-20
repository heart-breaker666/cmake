#include <iostream>
#include "calculator.h"

int main() {
    const int result = add(2, 4);
    if (result != 6) {
        std::cerr << "add(2, 4): expected 6, got " << result << '\n';
        return 1;
    }

    std::cout << "Addition test passed\n";
    return 0;
}

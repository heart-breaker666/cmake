#include <iostream>
#include <sstream>
#include <string>
#include <zlib.h>
#include "calculator.h"

int main() {
    int a = 2;
    int b = 4;
    int sum = add(a, b);
    int difference = subtract(a, b);

    std::ostringstream report;
    report << a << " + " << b << " = " << sum << '\n';
    report << a << " - " << b << " = " << difference << '\n';
    const std::string text = report.str();
    std::cout << text;

    const uLong checksum = crc32(
        0,
        reinterpret_cast<const Bytef*>(text.data()),
        static_cast<uInt>(text.size())
    );

    std::cout << "ZLIB version: " << zlibVersion() << '\n';
    std::cout << "CRC32: 0x" << std::hex << checksum << '\n';
    return 0;
}

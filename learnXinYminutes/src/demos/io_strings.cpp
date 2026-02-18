#include <cstring>
#include <iostream>
#include <sstream>
#include <string>

#include "demo_registry.h"

namespace {

void runIoAndStringsDemo() {
    std::istringstream fakeInput("42");
    int favoriteNumber = 0;
    fakeInput >> favoriteNumber;

    std::cout << "Read number from stream: " << favoriteNumber << "\n";

    std::string s1 = "Hello";
    std::string s2 = " World";
    std::cout << (s1 + s2) << "\n";
    s1.append(" Dog");
    std::cout << s1 << "\n";

    char oldStyle[10] = "Hello CPP";
    std::cout << oldStyle << " (len=" << std::strlen(oldStyle) << ")\n";
}

struct IoStringsRegistrar {
    IoStringsRegistrar() {
        registerDemo("io-strings", "Input/Output and strings", runIoAndStringsDemo);
    }
} ioStringsRegistrar;

}  // namespace

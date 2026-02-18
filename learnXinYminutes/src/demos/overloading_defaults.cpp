#include <iostream>

#include "demo_registry.h"

namespace {

void printValue(const char* value) {
    std::cout << "String: " << value << "\n";
}

void printValue(int value) {
    std::cout << "Int: " << value << "\n";
}

void doSomethingWithInts(int a = 1, int b = 4) {
    std::cout << "a=" << a << ", b=" << b << "\n";
}

void runOverloadingDefaultsDemo() {
    printValue("Hello");
    printValue(15);

    doSomethingWithInts();
    doSomethingWithInts(20);
    doSomethingWithInts(20, 5);
}

struct OverloadingDefaultsRegistrar {
    OverloadingDefaultsRegistrar() {
        registerDemo("overload-defaults", "Function overloading and default args", runOverloadingDefaultsDemo);
    }
} overloadingDefaultsRegistrar;

}  // namespace

#include <cstdio>
#include <iostream>

#include "demo_registry.h"

namespace {

void runComparisonDemo() {
    std::cout << "In C++, sizeof('c') == sizeof(char): "
              << (sizeof('c') == sizeof(char)) << "\n";

    int* p = nullptr;
    std::cout << "nullptr pointer value: " << p << "\n";

    std::printf("printf still works in C++: Hello, world!\n");
}

struct ComparisonRegistrar {
    ComparisonRegistrar() {
        registerDemo("comparison", "Comparison to C", runComparisonDemo);
    }
} comparisonRegistrar;

}  // namespace

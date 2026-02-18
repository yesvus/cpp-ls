#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>

#include "demo_registry.h"

namespace {

void mightFail(bool fail) {
    if (fail) {
        throw std::runtime_error("A problem occurred");
    }
}

void runExceptionsRaiiDemo() {
    try {
        mightFail(true);
    } catch (const std::exception& ex) {
        std::cout << "Caught exception: " << ex.what() << "\n";
    }

    const std::string path = "learnXinYminutes/raii_demo.txt";
    {
        std::ofstream out(path);
        out << "RAII ensures this file handle is closed automatically.\n";
    }

    std::ifstream in(path);
    std::string line;
    std::getline(in, line);
    std::cout << "Read back: " << line << "\n";
}

struct ExceptionsRaiiRegistrar {
    ExceptionsRaiiRegistrar() {
        registerDemo("exceptions-raii", "Exceptions and RAII", runExceptionsRaiiDemo);
    }
} exceptionsRaiiRegistrar;

}  // namespace

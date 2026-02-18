#include <iostream>
#include <string>

#include "demo_registry.h"

namespace {

void runReferencesDemo() {
    std::string foo = "I am foo";
    std::string bar = "I am bar";

    std::string& fooRef = foo;
    fooRef += ". Hi!";
    std::cout << "fooRef: " << fooRef << "\n";
    std::cout << "address(foo): " << &foo << ", address(fooRef): " << &fooRef << "\n";

    fooRef = bar;
    std::cout << "after assignment through ref, foo: " << foo << "\n";

    const std::string& barRef = bar;
    std::cout << "const ref: " << barRef << "\n";
}

struct ReferencesRegistrar {
    ReferencesRegistrar() {
        registerDemo("references", "References", runReferencesDemo);
    }
} referencesRegistrar;

}  // namespace

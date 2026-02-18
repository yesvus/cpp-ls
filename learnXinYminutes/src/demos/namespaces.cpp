#include <iostream>

#include "demo_registry.h"

namespace First {
namespace Nested {
void foo() {
    std::cout << "This is First::Nested::foo\n";
}
}  // namespace Nested
}  // namespace First

namespace Second {
void foo() {
    std::cout << "This is Second::foo\n";
}

void bar() {
    std::cout << "This is Second::bar\n";
}
}  // namespace Second

namespace {

void foo() {
    std::cout << "This is global foo\n";
}

void runNamespacesDemo() {
    using namespace Second;
    bar();
    Second::foo();
    First::Nested::foo();
    ::foo();
}

struct NamespacesRegistrar {
    NamespacesRegistrar() {
        registerDemo("namespaces", "Namespaces", runNamespacesDemo);
    }
} namespacesRegistrar;

}  // namespace

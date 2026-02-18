#include <iostream>
#include <memory>

#include "demo_registry.h"

namespace {

struct Dog {
    explicit Dog(const char* name) : name(name) {
        std::cout << "Dog " << name << " created\n";
    }

    ~Dog() {
        std::cout << "Dog " << name << " destroyed\n";
    }

    void bark() const {
        std::cout << name << " barks!\n";
    }

    const char* name;
};

void runSmartPointersDemo() {
    std::unique_ptr<Dog> uniqueDog = std::make_unique<Dog>("Unique");
    uniqueDog->bark();

    std::shared_ptr<Dog> sharedDog = std::make_shared<Dog>("Shared");
    {
        std::shared_ptr<Dog> anotherRef = sharedDog;
        std::cout << "shared count: " << sharedDog.use_count() << "\n";
    }
    std::cout << "shared count after scope: " << sharedDog.use_count() << "\n";

    std::weak_ptr<Dog> weakDog = sharedDog;
    if (std::shared_ptr<Dog> locked = weakDog.lock()) {
        locked->bark();
    }
}

struct SmartPointersRegistrar {
    SmartPointersRegistrar() {
        registerDemo("smart-pointers", "Smart pointers", runSmartPointersDemo);
    }
} smartPointersRegistrar;

}  // namespace

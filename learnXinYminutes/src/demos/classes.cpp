#include <iostream>
#include <string>

#include "demo_registry.h"

namespace {

class Dog {
public:
    Dog() {
        std::cout << "A dog has been constructed\n";
    }

    virtual ~Dog() {
        std::cout << "Goodbye " << name_ << "\n";
    }

    void setName(const std::string& name) {
        name_ = name;
    }

    void setWeight(int weight) {
        weight_ = weight;
    }

    virtual void print() const {
        std::cout << "Dog is " << name_ << " and weighs " << weight_ << "kg\n";
    }

    void bark() const {
        std::cout << name_ << " barks!\n";
    }

protected:
    std::string name_;
    int weight_ = 0;
};

class OwnedDog : public Dog {
public:
    void setOwner(const std::string& owner) {
        owner_ = owner;
    }

    void print() const override {
        Dog::print();
        std::cout << "Dog is owned by " << owner_ << "\n";
    }

private:
    std::string owner_;
};

void runClassesDemo() {
    OwnedDog dog;
    dog.setName("Barkley");
    dog.setWeight(10);
    dog.setOwner("Alex");
    dog.print();
    dog.bark();
}

struct ClassesRegistrar {
    ClassesRegistrar() {
        registerDemo("classes", "Classes and OOP", runClassesDemo);
    }
} classesRegistrar;

}  // namespace

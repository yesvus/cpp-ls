#include <cstdint>
#include <iostream>

#include "demo_registry.h"

namespace {

enum class CarType : std::uint8_t {
    Sedan = 0,
    Hatchback = 1,
    SUV = 254,
    Hybrid = 255
};

void writeByte(std::uint8_t value) {
    std::cout << "Serialized byte: " << static_cast<int>(value) << "\n";
}

void runEnumsDemo() {
    CarType preferred = CarType::Hatchback;
    writeByte(static_cast<std::uint8_t>(preferred));

    CarType large = CarType::SUV;
    writeByte(static_cast<std::uint8_t>(large));
}

struct EnumsRegistrar {
    EnumsRegistrar() {
        registerDemo("enums", "Enums", runEnumsDemo);
    }
} enumsRegistrar;

}  // namespace

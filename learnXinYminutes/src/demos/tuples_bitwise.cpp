#include <iostream>
#include <tuple>

#include "demo_registry.h"

namespace {

void runTuplesBitwiseDemo() {
    auto first = std::make_tuple(10, 'A');
    auto second = std::make_tuple(1000000000, 15);
    auto third = std::make_tuple(11, 'B', 3.14159);
    auto merged = std::tuple_cat(first, second, third);

    std::cout << "tuple first: " << std::get<0>(first) << " " << std::get<1>(first) << "\n";
    std::cout << "tuple merged[3]: " << std::get<3>(merged) << "\n";

    std::cout << "bitwise examples: "
              << "4<<1=" << (4 << 1) << ", "
              << "4>>1=" << (4 >> 1) << ", "
              << "4|3=" << (4 | 3) << ", "
              << "4&3=" << (4 & 3) << ", "
              << "4^3=" << (4 ^ 3) << "\n";
}

struct TuplesBitwiseRegistrar {
    TuplesBitwiseRegistrar() {
        registerDemo("tuples-bitwise", "Tuples and bitwise operators", runTuplesBitwiseDemo);
    }
} tuplesBitwiseRegistrar;

}  // namespace

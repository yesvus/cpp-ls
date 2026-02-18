#include <iostream>

#include "demo_registry.h"

namespace {

class Point {
public:
    Point() = default;
    Point(double x, double y) : x(x), y(y) {}

    Point operator+(const Point& rhs) const {
        return Point(x + rhs.x, y + rhs.y);
    }

    Point& operator+=(const Point& rhs) {
        x += rhs.x;
        y += rhs.y;
        return *this;
    }

    double x = 0;
    double y = 0;
};

template <class T>
void printThreeTimes(const T& value) {
    std::cout << value << " " << value << " " << value << "\n";
}

template <int Y>
void printMessage() {
    std::cout << "Learn C++ in " << Y << " minutes!\n";
}

template <>
void printMessage<10>() {
    std::cout << "Learn C++ faster in only 10 minutes!\n";
}

void runOperatorsTemplatesDemo() {
    Point up(0, 1);
    Point right(1, 0);
    Point result = up + right;
    std::cout << "Result: (" << result.x << ", " << result.y << ")\n";

    printThreeTimes(7);
    printMessage<20>();
    printMessage<10>();
}

struct OperatorsTemplatesRegistrar {
    OperatorsTemplatesRegistrar() {
        registerDemo("operators-templates", "Operator overloading and templates", runOperatorsTemplatesDemo);
    }
} operatorsTemplatesRegistrar;

}  // namespace

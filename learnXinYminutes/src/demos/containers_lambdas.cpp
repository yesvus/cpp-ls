#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "demo_registry.h"

namespace {

void runContainersLambdasDemo() {
    std::vector<std::string> values;
    values.push_back("alpha");
    values.push_back("beta");

    std::cout << "vector: ";
    for (const std::string& value : values) {
        std::cout << value << " ";
    }
    std::cout << "\n";

    std::set<int> s{30, 10, 20, 30};
    std::cout << "set: ";
    for (int value : s) {
        std::cout << value << " ";
    }
    std::cout << "\n";

    std::map<char, int> m{{'A', 1}, {'Z', 26}};
    std::cout << "map Z -> " << m['Z'] << "\n";

    std::vector<std::pair<int, int>> pairs{{3, 6}, {1, 9}, {5, 0}};
    std::sort(pairs.begin(), pairs.end(), [](const auto& lhs, const auto& rhs) {
        return lhs.second < rhs.second;
    });
    std::cout << "sorted by second: ";
    for (const auto& p : pairs) {
        std::cout << "(" << p.first << "," << p.second << ") ";
    }
    std::cout << "\n";
}

struct ContainersLambdasRegistrar {
    ContainersLambdasRegistrar() {
        registerDemo("containers-lambdas", "Containers, lambdas, range-for", runContainersLambdasDemo);
    }
} containersLambdasRegistrar;

}  // namespace

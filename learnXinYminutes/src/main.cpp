#include <iostream>
#include <limits>
#include <string>

#include "demo_registry.h"

namespace {

void printMenu() {
    const std::vector<Demo>& demos = demoRegistry();

    std::cout << "\n=== Learn C++ Interactive Runner ===\n";
    std::cout << "0) Run all demos\n";
    for (std::size_t i = 0; i < demos.size(); ++i) {
        std::cout << (i + 1) << ") " << demos[i].title << " (" << demos[i].id << ")\n";
    }
    std::cout << "q) Quit\n";
}

void runSingleDemo(std::size_t index) {
    const std::vector<Demo>& demos = demoRegistry();
    if (index >= demos.size()) {
        std::cout << "Invalid selection.\n";
        return;
    }

    std::cout << "\n--- Running: " << demos[index].title << " ---\n";
    demos[index].run();
    std::cout << "--- End ---\n";
}

void runAllDemos() {
    const std::vector<Demo>& demos = demoRegistry();
    for (std::size_t i = 0; i < demos.size(); ++i) {
        runSingleDemo(i);
    }
}

bool isNumber(const std::string& input) {
    if (input.empty()) {
        return false;
    }
    for (char c : input) {
        if (c < '0' || c > '9') {
            return false;
        }
    }
    return true;
}

}  // namespace

int main() {
    const std::vector<Demo>& demos = demoRegistry();
    if (demos.empty()) {
        std::cerr << "No demos registered.\n";
        return 1;
    }

    while (true) {
        printMenu();
        std::cout << "Choose a demo: ";

        std::string choice;
        if (!std::getline(std::cin, choice)) {
            std::cout << "\nInput stream closed.\n";
            break;
        }

        if (choice == "q" || choice == "Q") {
            break;
        }

        if (!isNumber(choice)) {
            std::cout << "Please enter a number or 'q'.\n";
            continue;
        }

        const std::size_t selection = static_cast<std::size_t>(std::stoul(choice));
        if (selection == 0) {
            runAllDemos();
            continue;
        }

        runSingleDemo(selection - 1);
    }

    std::cout << "Goodbye.\n";
    return 0;
}

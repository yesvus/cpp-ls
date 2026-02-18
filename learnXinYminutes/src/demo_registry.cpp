#include "demo_registry.h"

std::vector<Demo>& demoRegistry() {
    static std::vector<Demo> demos;
    return demos;
}

void registerDemo(const std::string& id, const std::string& title, const std::function<void()>& run) {
    demoRegistry().push_back({id, title, run});
}

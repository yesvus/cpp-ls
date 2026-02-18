#ifndef LEARN_CPP_DEMO_REGISTRY_H
#define LEARN_CPP_DEMO_REGISTRY_H

#include <functional>
#include <string>
#include <vector>

struct Demo {
    std::string id;
    std::string title;
    std::function<void()> run;
};

std::vector<Demo>& demoRegistry();
void registerDemo(const std::string& id, const std::string& title, const std::function<void()>& run);

#endif

cmake_minimum_required(VERSION 3.16)
project(learncpp_interactive LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(learncpp_interactive
    src/main.cpp
    src/demo_registry.cpp
    src/demos/comparison.cpp
    src/demos/overloading_defaults.cpp
    src/demos/namespaces.cpp
    src/demos/io_strings.cpp
    src/demos/references.cpp
    src/demos/enums.cpp
    src/demos/classes.cpp
    src/demos/operators_templates.cpp
    src/demos/exceptions_raii.cpp
    src/demos/smart_pointers.cpp
    src/demos/containers_lambdas.cpp
    src/demos/tuples_bitwise.cpp
)

target_include_directories(learncpp_interactive PRIVATE include)

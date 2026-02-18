# Learn C++ Interactive

This folder now has an interactive runner where each tutorial topic is modular and runnable independently.

## Structure

- `include/demo_registry.h`: shared registration interface
- `src/main.cpp`: interactive menu runner
- `src/demo_registry.cpp`: registry implementation
- `src/demos/*.cpp`: one self-registered demo per topic

## Build

```bash
cmake -S . -B build
cmake --build build
```

## Run

```bash
./build/learncpp_interactive
```

Then choose:

- `0` to run all demos
- `1..N` to run a single demo
- `q` to quit

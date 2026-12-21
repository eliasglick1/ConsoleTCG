# ConsoleTCG

![C++](https://img.shields.io/badge/language-C++-blue)
![In Development](https://img.shields.io/badge/progress-in_development-green)

A trading card game in your console. It runs only on Windows machines. No AI was used in this project.

## Building & Running

You can either use `make` or `cmake` to build and run ConsoleTCG.

### Makefile

`make` commands:

```
make debug       # Compiles with debug flags
make release     # Compiles with optimization flags
make run-debug   # make debug, then runs the program
make run-release # make release, then runs the program
make clean       # Deletes the build folder
```

### `cmake`

`cmake` commands to build & run:

Debug:
```
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/consoleTCG.exe
```

Release:
```
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

## Project Structure

```
src/
    game/    # Threads the logic and game itself together
    logic/   # Game logic, such as enemy generation or damage
    storage/ # Manages user save data and game data through SQLite
    util/    # Utilities, such as screen rendering and input handling
        styles.cpp # Style handling
        styles.hpp
        util.cpp   # Utilities
        util.hpp
    main.cpp # Entry point
.gitignore
CMakeLists.txt
Makefile
README.md
```

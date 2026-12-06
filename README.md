# Snake-"c++"-practice-

[![Build](https://github.com/sajtharcos/Snake-c-practice-/actions/workflows/build.yml/badge.svg)](https://github.com/sajtharcos/Snake-c-practice-/actions/workflows/build.yml)

A classic console-based Snake game written in C++ with a modular architecture, built as a learning project to practice core language features, memory management, and game loop design.

## Features
- **Real-Time Controls:** Non-blocking keyboard input (`WASD`) with 180-degree turn prevention.
- **Dynamic Growth:** The snake's body grows dynamically upon eating fruit (`F`), tracking score in real time.
- **Collision Detection:** Game-over triggers on wall impact and self-collision.

## Concepts Practiced
- **Modular Architecture:** Separation of concerns across header and source files (`moving.h/.cpp` for game logic, `terminal.h/.cpp` for rendering, and `main.cpp` for the game loop), sharing state via `extern`.
- **Data Structures & Type Safety:** Custom `struct Point` for 2D coordinates, `std::vector<Point>` for dynamic tail management, and scoped `enum class Direction` for directional state.
- **Game Loop & Win32 Console I/O:** Coordinating input polling (`_kbhit`, `_getch`), state updates, and frame rendering.
- **Build & Version Control:** Configuring a multi-file project with CMake and tracking iterations with Git.

## Project Structure
- `main.cpp` – Entry point and main game loop.
- `moving.h` / `moving.cpp` – Movement physics, input validation, fruit spawning, and collision logic.
- `terminal.h` / `terminal.cpp` – Console rendering of the 20x20 grid, snake, fruit, and score.

## Build & Run (Windows)
The game uses Windows-only headers (`conio.h`, `windows.h`), so it builds on Windows only.

**With CLion:** open the folder, then build and run the `snake` target.

**From the command line** (requires CMake and Visual Studio or MinGW):
```powershell
cmake -S . -B build
cmake --build build --config Release
.\build\Release\snake.exe
```
(With MinGW the executable is at `.\build\snake.exe`.)

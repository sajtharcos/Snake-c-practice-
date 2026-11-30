#include "moving.h"
#include "terminal.h"
#include <windows.h>

int main() {
    setupGame();
    while (!isGameOver) {
        drawBoard();
        handleInput();
        updateGame();
        Sleep(100);
    }
    std::cout << "Game Over!" << std::endl;

    return 0;
}
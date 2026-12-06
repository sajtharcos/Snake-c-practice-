#include "terminal.h"
#include <cstdlib>


void drawBoard() {
    system("cls");
    for (int y = 0; y < BOARD_HEIGHT; y++) {
        for (int x = 0; x < BOARD_WIDTH; x++) {
            if (x == 0 || x == BOARD_WIDTH - 1 || y == 0 || y == BOARD_HEIGHT - 1) {
                std::cout << "#";
            } else if (x == headX && y == headY) {
                std::cout << "0";
            } else if (x == fruitX && y == fruitY) {
                std::cout << "F";
            } else {bool isTail = false;
                for (size_t i = 0; i < tail.size(); i++) {
                    if (tail[i].x == x && tail[i].y == y) {
                        isTail = true;
                        std::cout<< "o";
                        break;

                    }
                } if (!isTail) {
                    std::cout <<" ";
                }
            }
        }
        std::cout << std::endl;
    }
    std::cout << "Score: " << score << std::endl;
}

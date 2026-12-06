#include "moving.h"
#include <conio.h>
#include <cstdlib>
#include <iostream>
#include <ctime>


    bool isGameOver;
    int score;
    int headX;
    int headY;
    int fruitX;
    int fruitY;

    Direction dir;

    std::vector<Point> tail;

void setupGame() {
    isGameOver = false;
    score = 0;
    headY = BOARD_HEIGHT / 2;
    headX = BOARD_WIDTH / 2;
    fruitX = 14;
    fruitY = 16;
    dir =  Direction::STOP;
    tail.clear();
    srand(time(nullptr));
}

void spawnFruit() {
    bool onSnake;
    do {
        fruitX = rand() % (BOARD_WIDTH - 2) + 1;
        fruitY = rand() % (BOARD_HEIGHT - 2) + 1;

        onSnake = (fruitX == headX && fruitY == headY);
        for (size_t i = 0; i < tail.size(); i++) {
            if (tail[i].x == fruitX && tail[i].y == fruitY) {
                onSnake = true;
                break;
            }
        }
    } while (onSnake);
}

void handleInput() {
    if (_kbhit() == true) {
        char key = _getch();

        switch (key) {
            case 'w':
                if (dir != Direction::DOWN) {
                    dir = Direction::UP;
                }
                break;
            case 'a':
                if (dir != Direction::RIGHT) {
                    dir = Direction::LEFT;
                }
                break;
            case 's':
                if (dir != Direction::UP) {
                    dir = Direction::DOWN;
                }
                break;
            case 'd':
                if (dir != Direction::LEFT) {
                    dir = Direction::RIGHT;
                }
                break;
        }
    }
}

void updateGame() {
    Point prevHead = {headX, headY};
    Point lastPos = tail.empty() ? prevHead:
    tail.back();
    switch (dir) {
        case(Direction::UP):
            headY -= 1;
            break;
        case(Direction::LEFT):
            headX -= 1;
            break;
        case(Direction::DOWN):
            headY += 1;
            break;
        case(Direction::RIGHT):
            headX += 1;
            break;
        case(Direction::STOP):
            break;
    }
    if (!tail.empty()) {
        for (int i = tail.size() - 1; i > 0; i--) {
            tail[i] = tail[i - 1];
        }
        tail[0] = prevHead;
    }

    if (headX <= 0 || headX >= BOARD_WIDTH - 1 || headY <= 0 || headY >= BOARD_HEIGHT - 1) {
        isGameOver = true;
    }

    if (headX == fruitX && headY == fruitY) {
        score += 10;
        tail.push_back(lastPos);
        spawnFruit();
    }

    for (size_t i = 0; i < tail.size(); i++) {
        if (tail[i].x == headX && tail[i].y == headY) {
            isGameOver = true;
        }
    }
}



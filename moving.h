#pragma once
#include <vector>

const int BOARD_WIDTH = 20;
const int BOARD_HEIGHT = 20;

extern bool isGameOver;
extern int score;
extern int headX;
extern int headY;
extern int fruitX;
extern int fruitY;

void setupGame();

enum class Direction {
    STOP,
    LEFT,
    RIGHT,
    UP,
    DOWN
};

extern Direction dir;

void handleInput();

void updateGame();

struct Point {
    int x;
    int y;
};

extern std::vector<Point> tail;





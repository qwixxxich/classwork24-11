#pragma once

#include "Position.hpp"

const int WIDTH = 11;
const int HEIGHT = 7;

class Maze {
public:
    Maze();

    bool IsInside(Position p) const;
    char GetCell(Position p) const;
    void RemoveKey(Position p);

private:
    char cells[HEIGHT][WIDTH + 1] = {
        "###########",
        "#P..#....E#",
        "#.#.#.###.#",
        "#.#..D....#",
        "#.###.###.#",
        "#K....#...#",
        "###########"
    };
};

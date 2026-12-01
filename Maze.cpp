#include "Maze.hpp"

Maze::Maze() {
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (cells[y][x] == 'P' || cells[y][x] == 'D') {
                cells[y][x] = '.';
            }
        }
    }
}

bool Maze::IsInside(Position p) const {
    return p.x >= 0 && p.x < WIDTH && p.y >= 0 && p.y < HEIGHT;
}

char Maze::GetCell(Position p) const {
    return cells[p.y][p.x];
}

void Maze::RemoveKey(Position p) {
    if (cells[p.y][p.x] == 'K') {
        cells[p.y][p.x] = '.';
    }
}

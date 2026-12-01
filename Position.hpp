#pragma once

struct Position {
    int x = 0;
    int y = 0;
};

inline bool SamePosition(Position a, Position b) {
    return a.x == b.x && a.y == b.y;
}

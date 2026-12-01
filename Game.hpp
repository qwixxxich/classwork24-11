#pragma once

#include <string>

#include "Door.hpp"
#include "Maze.hpp"
#include "Player.hpp"

enum Status { RUNNING, WON, QUIT };

class Game {
public:
    int Run();

private:
    Maze maze;
    Player player{Position{1, 1}};
    Door door{Position{5, 3}};
    Status status = RUNNING;

    const char* HandleCommand(std::string line);
    const char* TryMove(int dx, int dy);
    char GetChar(int x, int y) const;
    const char* StatusText() const;
    void PrintState() const;
};

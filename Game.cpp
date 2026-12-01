#include "Game.hpp"

#include <iostream>

int Game::Run() {
    std::cout << "MAZE_ESCAPE\n";
    PrintState();

    std::string line;
    while (status == RUNNING) {
        std::cout << "COMMAND\n";

        const char* event = "INPUT_END";
        if (std::getline(std::cin, line)) {
            event = HandleCommand(line);
        } else {
            status = QUIT;
        }

        std::cout << "EVENT " << event << '\n';
        PrintState();
    }
    return 0;
}

const char* Game::HandleCommand(std::string line) {
    if (!line.empty() && line.back() == '\r') {
        line.pop_back();
    }
    if (line.size() != 1) {
        return "INVALID_COMMAND";
    }

    switch (line[0]) {
        case 'W': case 'w':
            return TryMove(0, -1);
        case 'A': case 'a':
            return TryMove(-1, 0);
        case 'S': case 's':
            return TryMove(0, 1);
        case 'D': case 'd':
            return TryMove(1, 0);
        case 'Q': case 'q':
            status = QUIT;
            return "QUIT";
        default:
            return "INVALID_COMMAND";
    }
}

const char* Game::TryMove(int dx, int dy) {
    Position next = player.GetPosition();
    next.x += dx;
    next.y += dy;

    if (!maze.IsInside(next) || maze.GetCell(next) == '#') {
        return "BLOCKED";
    }

    if (SamePosition(next, door.GetPosition())) {
        bool wasOpen = door.IsOpen();
        if (!door.TryOpen(player)) {
            return "LOCKED";
        }
        player.MoveTo(next);
        if (wasOpen) {
            return "MOVED";
        }
        return "DOOR_OPENED";
    }

    player.MoveTo(next);

    char cell = maze.GetCell(next);
    if (cell == 'K') {
        player.AddKey();
        maze.RemoveKey(next);
        return "KEY_COLLECTED";
    }
    if (cell == 'E') {
        status = WON;
        return "WON";
    }
    return "MOVED";
}

char Game::GetChar(int x, int y) const {
    Position p{x, y};
    if (SamePosition(p, player.GetPosition())) {
        return player.GetSymbol();
    }
    if (SamePosition(p, door.GetPosition()) && !door.IsOpen()) {
        return door.GetSymbol();
    }
    return maze.GetCell(p);
}

const char* Game::StatusText() const {
    if (status == WON) {
        return "WON";
    }
    if (status == QUIT) {
        return "QUIT";
    }
    return "RUNNING";
}

void Game::PrintState() const {
    std::cout << "MAP\n";
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            std::cout << GetChar(x, y);
        }
        std::cout << '\n';
    }
    std::cout << "KEYS " << player.GetKeys() << '\n';
    std::cout << "STEPS " << player.GetSteps() << '\n';
    std::cout << "STATUS " << StatusText() << '\n';
}

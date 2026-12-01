#pragma once

#include "Position.hpp"

class Entity {
public:
    Entity(Position pos, char sym);

    Position GetPosition() const;
    char GetSymbol() const;

protected:
    void SetPosition(Position pos);

private:
    Position position;
    char symbol = ' ';
};

#pragma once

#include "Entity.hpp"

class Player : public Entity {
public:
    Player(Position pos);

    void MoveTo(Position pos);
    void AddKey();
    bool SpendKey();
    int GetKeys() const;
    int GetSteps() const;

private:
    int keys = 0;
    int steps = 0;
};

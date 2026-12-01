#pragma once

#include "Entity.hpp"

class Player;

class Door : public Entity {
public:
    Door(Position pos);

    bool IsOpen() const;
    bool TryOpen(Player& player);

private:
    bool open = false;
};

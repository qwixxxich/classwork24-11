#include "Door.hpp"

#include "Player.hpp"

Door::Door(Position pos) : Entity(pos, 'D') {
}

bool Door::IsOpen() const {
    return open;
}

bool Door::TryOpen(Player& player) {
    if (open) {
        return true;
    }
    if (!player.SpendKey()) {
        return false;
    }
    open = true;
    return true;
}

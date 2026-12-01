#include "Player.hpp"

Player::Player(Position pos) : Entity(pos, 'P') {
}

void Player::MoveTo(Position pos) {
    SetPosition(pos);
    steps++;
}

void Player::AddKey() {
    keys++;
}

bool Player::SpendKey() {
    if (keys == 0) {
        return false;
    }
    keys--;
    return true;
}

int Player::GetKeys() const {
    return keys;
}

int Player::GetSteps() const {
    return steps;
}

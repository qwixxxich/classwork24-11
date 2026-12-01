#include "Entity.hpp"

Entity::Entity(Position pos, char sym) : position(pos), symbol(sym) {
}

Position Entity::GetPosition() const {
    return position;
}

char Entity::GetSymbol() const {
    return symbol;
}

void Entity::SetPosition(Position pos) {
    position = pos;
}

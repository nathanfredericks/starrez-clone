#include "Room.h"

Room::Room(int roomNumber, RoomType type, int capacity, bool occupied)
    : roomNumber_(roomNumber), type_(type), capacity_(capacity), occupied_(occupied) {}

int Room::getRoomNumber() const {
    return roomNumber_;
}

RoomType Room::getType() const {
    return type_;
}

int Room::getCapacity() const {
    return capacity_;
}

bool Room::isOccupied() const {
    return occupied_;
}

void Room::setRoomType(RoomType type) {
    type_ = type;
}

void Room::setCapacity(int capacity) {
    capacity_ = capacity;
}

void Room::setOccupied(bool occupied) {
    occupied_ = occupied;
}

ostream& operator<<(ostream& os, const Room& room) {
    os << "Room " << room.roomNumber_ << " - ";
    if (room.type_ == SINGLE) {
        os << "Single";
    } else if (room.type_ == DOUBLE) {
        os << "Double";
    } else {
        os << "Suite";
    }
    os << " (Capacity: " << room.capacity_ << ") - ";
    os << (room.occupied_ ? "Occupied" : "Available");
    return os;
}

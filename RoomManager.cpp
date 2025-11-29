#include "RoomManager.h"
#include <iostream>

using std::cout;
using std::endl;

RoomManager::RoomManager() {}

bool RoomManager::addRoom(const Room& room) {
    if (findRoom(room.getRoomNumber()) != nullptr) {
        cout << "Error: Room " << room.getRoomNumber() << " already exists." << endl;
        return false;
    }
    rooms_.push_back(room);
    return true;
}

Room* RoomManager::findRoom(int roomNumber) {
    for (size_t i = 0; i < rooms_.size(); i++) {
        if (rooms_[i].getRoomNumber() == roomNumber) {
            return &rooms_[i];
        }
    }
    return nullptr;
}

vector<Room*> RoomManager::getAvailableRooms() {
    vector<Room*> available;
    for (size_t i = 0; i < rooms_.size(); i++) {
        if (!rooms_[i].isOccupied()) {
            available.push_back(&rooms_[i]);
        }
    }
    return available;
}

const vector<Room>& RoomManager::getAllRooms() const {
    return rooms_;
}

bool RoomManager::updateRoom(int roomNumber, RoomType type, int capacity, bool occupied) {
    Room* room = findRoom(roomNumber);
    if (room == nullptr) {
        cout << "Error: Room " << roomNumber << " not found." << endl;
        return false;
    }
    room->setRoomType(type);
    room->setCapacity(capacity);
    room->setOccupied(occupied);
    return true;
}

void RoomManager::initializeSampleData() {
    rooms_.push_back(Room(101, SINGLE, 1, true));
    rooms_.push_back(Room(102, DOUBLE, 2, true));
    rooms_.push_back(Room(103, SINGLE, 2, false));
    rooms_.push_back(Room(104, DOUBLE, 2, false));
    rooms_.push_back(Room(105, SUITE, 4, false));
}

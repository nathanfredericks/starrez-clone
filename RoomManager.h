#ifndef ROOMMANAGER_H
#define ROOMMANAGER_H

#include "Room.h"
#include <vector>

using std::vector;

class RoomManager {
private:
    vector<Room> rooms_;

public:
    RoomManager();
    bool addRoom(const Room& room);
    Room* findRoom(int roomNumber);
    bool updateRoom(int roomNumber, RoomType type, int capacity, bool occupied);
    vector<Room*> getAvailableRooms();
    const vector<Room>& getAllRooms() const;
    void initializeSampleData();
};

#endif

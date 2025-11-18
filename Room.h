#ifndef ROOM_H
#define ROOM_H

#include <iostream>

using std::ostream;

enum RoomType {
    SINGLE,
    DOUBLE,
    SUITE
};

class Room {
private:
    int roomNumber_;
    RoomType type_;
    int capacity_;
    bool occupied_;

public:
    Room(int roomNumber, RoomType type, int capacity, bool occupied);
    int getRoomNumber() const;
    RoomType getType() const;
    int getCapacity() const;
    bool isOccupied() const;
    void setRoomType(RoomType type);
    void setCapacity(int capacity);
    void setOccupied(bool occupied);
    friend ostream& operator<<(ostream& os, const Room& room);
};

#endif

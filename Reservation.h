#ifndef RESERVATION_H
#define RESERVATION_H

#include <iostream>

using std::ostream;

class Reservation {
private:
    int studentId_;
    int roomNumber_;

public:
    Reservation(int studentId, int roomNumber);
    int getStudentId() const;
    int getRoomNumber() const;
    void setRoomNumber(int roomNumber);
    friend ostream& operator<<(ostream& os, const Reservation& reservation);
};

#endif

#include "Reservation.h"

Reservation::Reservation(int studentId, int roomNumber)
    : studentId_(studentId), roomNumber_(roomNumber) {}

int Reservation::getStudentId() const {
    return studentId_;
}

int Reservation::getRoomNumber() const {
    return roomNumber_;
}

void Reservation::setRoomNumber(int roomNumber) {
    roomNumber_ = roomNumber;
}

ostream& operator<<(ostream& os, const Reservation& reservation) {
    os << "Reservation: Student ID " << reservation.studentId_
       << " -> Room " << reservation.roomNumber_;
    return os;
}

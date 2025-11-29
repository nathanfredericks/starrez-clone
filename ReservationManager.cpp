#include "ReservationManager.h"

ReservationManager::ReservationManager() {}

void ReservationManager::createReservation(const Reservation& reservation) {
    reservations_.push_back(reservation);
}

void ReservationManager::updateReservation(int studentId, int newRoomNumber) {
    for (size_t i = 0; i < reservations_.size(); i++) {
        if (reservations_[i].getStudentId() == studentId) {
            reservations_[i].setRoomNumber(newRoomNumber);
            return;
        }
    }
}

void ReservationManager::cancelReservation(int studentId) {
    for (size_t i = 0; i < reservations_.size(); i++) {
        if (reservations_[i].getStudentId() == studentId) {
            reservations_.erase(reservations_.begin() + i);
            return;
        }
    }
}

Reservation* ReservationManager::getReservationByStudent(int studentId) {
    for (size_t i = 0; i < reservations_.size(); i++) {
        if (reservations_[i].getStudentId() == studentId) {
            return &reservations_[i];
        }
    }
    return nullptr;
}

const vector<Reservation>& ReservationManager::getAllReservations() const {
    return reservations_;
}

bool ReservationManager::hasReservation(int studentId) const {
    for (size_t i = 0; i < reservations_.size(); i++) {
        if (reservations_[i].getStudentId() == studentId) {
            return true;
        }
    }
    return false;
}

void ReservationManager::initializeSampleData() {
    reservations_.push_back(Reservation(400300722, 101));
    reservations_.push_back(Reservation(400300326, 102));
}

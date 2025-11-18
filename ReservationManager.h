#ifndef RESERVATIONMANAGER_H
#define RESERVATIONMANAGER_H

#include "Reservation.h"
#include <vector>

using std::vector;

class ReservationManager {
private:
    vector<Reservation> reservations_;

public:
    ReservationManager();
    void createReservation(const Reservation& reservation);
    void updateReservation(int studentId, int newRoomNumber);
    void cancelReservation(int studentId);
    Reservation* getReservationByStudent(int studentId);
    const vector<Reservation>& getAllReservations() const;
    bool hasReservation(int studentId) const;
    void initializeSampleData();
};

#endif

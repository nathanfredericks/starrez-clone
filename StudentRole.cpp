#include "StudentRole.h"
#include "Application.h"
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

StudentRole::StudentRole(int studentId) : currentStudentId_(studentId) {}

void StudentRole::displayMenu() {
    cout << "\nStudent Menu" << endl;
    cout << "1. View My Reservation" << endl;
    cout << "2. Make New Reservation" << endl;
    cout << "3. Update My Reservation" << endl;
    cout << "4. Cancel My Reservation" << endl;
    cout << "5. View Available Rooms" << endl;
    cout << "6. View All Rooms" << endl;
    cout << "7. Change Role" << endl;
    cout << "8. Exit" << endl;
    cout << "Enter choice: ";
}

bool StudentRole::handleChoice(int choice) {
    Application* app = Application::getInstance();

    if (choice == 1) {
        Reservation* res = app->getReservationManager().getReservationByStudent(currentStudentId_);
        if (res != nullptr) {
            cout << *res << endl;
        } else {
            cout << "You have no reservation." << endl;
        }
    } else if (choice == 2) {
        if (app->getReservationManager().hasReservation(currentStudentId_)) {
            cout << "You already have a reservation. Cancel or update it first." << endl;
        } else {
            int roomNumber = Application::getValidIntInput("Enter room number: ");

            Room* room = app->getRoomManager().findRoom(roomNumber);
            if (room != nullptr && !room->isOccupied()) {
                app->getReservationManager().createReservation(Reservation(currentStudentId_, roomNumber));
                room->setOccupied(true);
                cout << "Reservation created successfully!" << endl;
            } else {
                cout << "Room not available." << endl;
            }
        }
    } else if (choice == 3) {
        Reservation* res = app->getReservationManager().getReservationByStudent(currentStudentId_);
        if (res != nullptr) {
            int oldRoomNumber = res->getRoomNumber();
            int newRoomNumber = Application::getValidIntInput("Enter new room number: ");

            Room* newRoom = app->getRoomManager().findRoom(newRoomNumber);
            if (newRoom != nullptr && !newRoom->isOccupied()) {
                Room* oldRoom = app->getRoomManager().findRoom(oldRoomNumber);
                if (oldRoom != nullptr) {
                    oldRoom->setOccupied(false);
                }
                app->getReservationManager().updateReservation(currentStudentId_, newRoomNumber);
                newRoom->setOccupied(true);
                cout << "Reservation updated successfully!" << endl;
            } else {
                cout << "Room not available." << endl;
            }
        } else {
            cout << "You have no reservation to update." << endl;
        }
    } else if (choice == 4) {
        Reservation* res = app->getReservationManager().getReservationByStudent(currentStudentId_);
        if (res != nullptr) {
            int roomNumber = res->getRoomNumber();
            Room* room = app->getRoomManager().findRoom(roomNumber);
            if (room != nullptr) {
                room->setOccupied(false);
            }
            app->getReservationManager().cancelReservation(currentStudentId_);
            cout << "Reservation cancelled successfully!" << endl;
        } else {
            cout << "You have no reservation to cancel." << endl;
        }
    } else if (choice == 5) {
        vector<Room*> available = app->getRoomManager().getAvailableRooms();
        if (available.size() > 0) {
            for (size_t i = 0; i < available.size(); i++) {
                cout << *available[i] << endl;
            }
        } else {
            cout << "No available rooms." << endl;
        }
    } else if (choice == 6) {
        const vector<Room>& allRooms = app->getRoomManager().getAllRooms();
        for (size_t i = 0; i < allRooms.size(); i++) {
            cout << allRooms[i] << endl;
        }
    } else if (choice == 7) {
        app->setRole(nullptr);
        return true;
    } else if (choice == 8) {
        return false;
    }

    return true;
}

int StudentRole::getCurrentStudentId() const {
    return currentStudentId_;
}

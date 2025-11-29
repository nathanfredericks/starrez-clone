#include "AdminRole.h"
#include "Application.h"
#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

AdminRole::AdminRole() {}

void AdminRole::displayMenu() {
    cout << "\nAdmin Menu" << endl;
    cout << "1. View All Reservations" << endl;
    cout << "2. View All Rooms" << endl;
    cout << "3. View All Students" << endl;
    cout << "4. Add New Room" << endl;
    cout << "5. Add New Student" << endl;
    cout << "6. Cancel Any Reservation" << endl;
    cout << "7. View Occupancy Report" << endl;
    cout << "8. Change Role" << endl;
    cout << "9. Exit" << endl;
    cout << "Enter choice: ";
}

bool AdminRole::handleChoice(int choice) {
    Application* app = Application::getInstance();

    if (choice == 1) {
        const vector<Reservation>& allReservations = app->getReservationManager().getAllReservations();
        if (allReservations.size() > 0) {
            for (size_t i = 0; i < allReservations.size(); i++) {
                cout << allReservations[i] << endl;
            }
        } else {
            cout << "No reservations found." << endl;
        }
    } else if (choice == 2) {
        const vector<Room>& allRooms = app->getRoomManager().getAllRooms();
        for (size_t i = 0; i < allRooms.size(); i++) {
            cout << allRooms[i] << endl;
        }
    } else if (choice == 3) {
        const vector<Student>& allStudents = app->getStudentManager().getAllStudents();
        for (size_t i = 0; i < allStudents.size(); i++) {
            cout << allStudents[i] << endl;
        }
    } else if (choice == 4) {
        int roomNumber = Application::getValidIntInput("Enter room number: ");
        int typeChoice = Application::getValidIntInput("Enter room type (0=Single, 1=Double, 2=Suite): ", 0, 2);

        RoomType type = static_cast<RoomType>(typeChoice);
        int capacity = typeChoice + 1;
        app->getRoomManager().addRoom(Room(roomNumber, type, capacity, false));
        cout << "Room added successfully!" << endl;
    } else if (choice == 5) {
        int id = Application::getValidIntInput("Enter student ID: ");
        string name;
        cout << "Enter student name: ";
        getline(cin, name);

        app->getStudentManager().addStudent(Student(name, id));
        cout << "Student added successfully!" << endl;
    } else if (choice == 6) {
        int studentId = Application::getValidIntInput("Enter student ID: ");

        Reservation* res = app->getReservationManager().getReservationByStudent(studentId);
        if (res != nullptr) {
            int roomNumber = res->getRoomNumber();
            Room* room = app->getRoomManager().findRoom(roomNumber);
            if (room != nullptr) {
                room->setOccupied(false);
            }
            app->getReservationManager().cancelReservation(studentId);
            cout << "Reservation cancelled successfully!" << endl;
        } else {
            cout << "No reservation found for this student." << endl;
        }
    } else if (choice == 7) {
        const vector<Room>& allRooms = app->getRoomManager().getAllRooms();
        int totalRooms = allRooms.size();
        int occupiedRooms = 0;

        for (size_t i = 0; i < allRooms.size(); i++) {
            if (allRooms[i].isOccupied()) {
                occupiedRooms++;
            }
        }

        cout << "\nOccupancy Report" << endl;
        cout << "Total Rooms: " << totalRooms << endl;
        cout << "Occupied Rooms: " << occupiedRooms << endl;
        cout << "Available Rooms: " << (totalRooms - occupiedRooms) << endl;
        if (totalRooms > 0) {
            cout << "Occupancy Rate: " << (occupiedRooms * 100 / totalRooms) << "%" << endl;
        }
    } else if (choice == 8) {
        app->setRole(nullptr);
        return true;
    } else if (choice == 9) {
        return false;
    }

    return true;
}

int AdminRole::getCurrentStudentId() const {
    return -1;
}

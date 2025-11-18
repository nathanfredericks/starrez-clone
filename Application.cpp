#include "Application.h"
#include "StudentRole.h"
#include "AdminRole.h"
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

Application* Application::instance_ = nullptr;

Application::Application() : currentRole_(nullptr) {
    studentManager_.initializeSampleData();
    roomManager_.initializeSampleData();
    reservationManager_.initializeSampleData();
}

Application* Application::getInstance() {
    if (instance_ == nullptr) {
        instance_ = new Application();
    }
    return instance_;
}

void Application::deleteInstance() {
    if (instance_ != nullptr) {
        delete instance_->currentRole_;
        delete instance_;
        instance_ = nullptr;
    }
}

void Application::run() {
    bool running = true;

    while (running) {
        if (currentRole_ == nullptr) {
            cout << "StarRez Housing" << endl;
            cout << "1. Login as Student" << endl;
            cout << "2. Login as Admin" << endl;
            cout << "3. Exit" << endl;

            int choice = getValidIntInput("Enter choice: ", 1, 3);

            if (choice == 1) {
                int studentId = getValidIntInput("Enter your student ID: ");

                Student* student = studentManager_.findStudent(studentId);
                if (student != nullptr) {
                    currentRole_ = new StudentRole(studentId);
                    cout << "Logged in as " << student->getName() << endl;
                } else {
                    cout << "Student not found." << endl;
                }
            } else if (choice == 2) {
                currentRole_ = new AdminRole();
                cout << "Logged in as Admin" << endl;
            } else if (choice == 3) {
                running = false;
            }
        } else {
            currentRole_->displayMenu();
            int choice = getValidIntInput("");
            running = currentRole_->handleChoice(choice);
        }
    }

    cout << "Thank you for using StarRez!" << endl;
}

void Application::setRole(UserRole* role) {
    delete currentRole_;
    currentRole_ = role;
}

StudentManager& Application::getStudentManager() {
    return studentManager_;
}

RoomManager& Application::getRoomManager() {
    return roomManager_;
}

ReservationManager& Application::getReservationManager() {
    return reservationManager_;
}

int Application::getValidIntInput(const char* prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a number." << endl;
        } else {
            cin.ignore(10000, '\n');
            return value;
        }
    }
}

int Application::getValidIntInput(const char* prompt, int min, int max) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a number." << endl;
        } else if (value < min || value > max) {
            cin.ignore(10000, '\n');
            cout << "Please enter a number between " << min << " and " << max << "." << endl;
        } else {
            cin.ignore(10000, '\n');
            return value;
        }
    }
}

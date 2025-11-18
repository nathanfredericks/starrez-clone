#ifndef APPLICATION_H
#define APPLICATION_H

#include "StudentManager.h"
#include "RoomManager.h"
#include "ReservationManager.h"
#include "UserRole.h"

class Application {
private:
    static Application* instance_;
    StudentManager studentManager_;
    RoomManager roomManager_;
    ReservationManager reservationManager_;
    UserRole* currentRole_;

    Application();

public:
    static Application* getInstance();
    static void deleteInstance();
    void run();
    void setRole(UserRole* role);
    StudentManager& getStudentManager();
    RoomManager& getRoomManager();
    ReservationManager& getReservationManager();

    static int getValidIntInput(const char* prompt);
    static int getValidIntInput(const char* prompt, int min, int max);
};

#endif

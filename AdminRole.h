#ifndef ADMINROLE_H
#define ADMINROLE_H

#include "UserRole.h"

class AdminRole : public UserRole {
public:
    AdminRole();
    void displayMenu();
    bool handleChoice(int choice);
    int getCurrentStudentId() const;
};

#endif

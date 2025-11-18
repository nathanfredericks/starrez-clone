#ifndef STUDENTROLE_H
#define STUDENTROLE_H

#include "UserRole.h"

class StudentRole : public UserRole {
private:
    int currentStudentId_;

public:
    StudentRole(int studentId);
    void displayMenu();
    bool handleChoice(int choice);
    int getCurrentStudentId() const;
};

#endif

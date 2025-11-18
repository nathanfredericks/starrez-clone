#ifndef USERROLE_H
#define USERROLE_H

class UserRole {
public:
    virtual ~UserRole();
    virtual void displayMenu() = 0;
    virtual bool handleChoice(int choice) = 0;
    virtual int getCurrentStudentId() const = 0;
};

#endif

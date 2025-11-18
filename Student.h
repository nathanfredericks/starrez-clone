#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <iostream>

using std::string;
using std::ostream;

class Student {
private:
    string name_;
    int id_;

public:
    Student(const string& name, int id);
    string getName() const;
    int getId() const;
    void setName(const string& name);
    friend ostream& operator<<(ostream& os, const Student& student);
};

#endif

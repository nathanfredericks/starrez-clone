#include "Student.h"

Student::Student(const string& name, int id) : name_(name), id_(id) {}

string Student::getName() const {
    return name_;
}

int Student::getId() const {
    return id_;
}

void Student::setName(const string& name) {
    name_ = name;
}

ostream& operator<<(ostream& os, const Student& student) {
    os << "Student ID: " << student.id_ << ", Name: " << student.name_;
    return os;
}

#include "StudentManager.h"
#include <iostream>

using std::cout;
using std::endl;

StudentManager::StudentManager() {}

bool StudentManager::addStudent(const Student& student) {
    if (findStudent(student.getId()) != nullptr) {
        cout << "Error: Student with ID " << student.getId() << " already exists." << endl;
        return false;
    }
    students_.push_back(student);
    return true;
}

Student* StudentManager::findStudent(int id) {
    for (size_t i = 0; i < students_.size(); i++) {
        if (students_[i].getId() == id) {
            return &students_[i];
        }
    }
    return nullptr;
}

const vector<Student>& StudentManager::getAllStudents() const {
    return students_;
}

bool StudentManager::updateStudent(int id, const string& name) {
    Student* student = findStudent(id);
    if (student == nullptr) {
        cout << "Error: Student with ID " << id << " not found." << endl;
        return false;
    }
    student->setName(name);
    return true;
}

void StudentManager::initializeSampleData() {
    students_.push_back(Student("Nathan Fredericks", 400300722));
    students_.push_back(Student("Tye States", 400300326));
}

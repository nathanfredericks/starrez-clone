#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "Student.h"
#include <vector>
#include <string>

using std::vector;
using std::string;

class StudentManager {
private:
    vector<Student> students_;

public:
    StudentManager();
    bool addStudent(const Student& student);
    Student* findStudent(int id);
    bool updateStudent(int id, const string& name);
    const vector<Student>& getAllStudents() const;
    void initializeSampleData();
};

#endif


#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    int age;

public:
    Student(int id, string name, int age);

    int getId() const;
    string getName() const;
    int getAge() const;

    void setName(string name);
    void setAge(int age);

    void display() const;
};

#endif

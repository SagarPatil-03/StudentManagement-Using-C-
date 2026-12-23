
#include "Student.h"

Student::Student(int id, string name, int age) {
    this->id = id;
    this->name = name;
    this->age = age;
}

int Student::getId() const {
    return id;
}

string Student::getName() const {
    return name;
}

int Student::getAge() const {
    return age;
}

void Student::setName(string name) {
    this->name = name;
}

void Student::setAge(int age) {
    this->age = age;
}

void Student::display() const {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
}


#include <iostream>
#include "StudentManager.h"

using namespace std;

void StudentManager::addStudent() {
    int id, age;
    string name;

    cout << "Enter Student ID: ";
    cin >> id;

    for (const auto& s : students) {
        if (s.getId() == id) {
            cout << "Student ID already exists!\n";
            return;
        }
    }

    cout << "Enter Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    students.emplace_back(id, name, age);

    cout << "Student added successfully!\n";
}

void StudentManager::viewStudents() {
    if (students.empty()) {
        cout << "No students found!\n";
        return;
    }

    for (const auto& s : students) {
        s.display();
        cout << "----------------\n";
    }
}

void StudentManager::searchStudent() {
    int id;

    cout << "Enter Student ID: ";
    cin >> id;

    for (const auto& s : students) {
        if (s.getId() == id) {
            s.display();
            return;
        }
    }

    cout << "Student not found!\n";
}

void StudentManager::updateStudent() {
    int id;

    cout << "Enter Student ID: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
            string name;
            int age;

            cout << "Enter New Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            s.setName(name);
            s.setAge(age);

            cout << "Student updated successfully!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

void StudentManager::deleteStudent() {
    int id;

    cout << "Enter Student ID: ";
    cin >> id;

    for (auto it = students.begin(); it != students.end(); it++) {
        if (it->getId() == id) {
            students.erase(it);
            cout << "Student deleted successfully!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

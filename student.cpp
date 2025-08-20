#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

struct Student {
    int id;
    string name;
    float cgpa;
};

vector<Student> students;

void addStudent() {
    Student s;
    cout << "Enter ID: "; cin >> s.id;
    cout << "Enter Name: "; cin.ignore(); getline(cin, s.name);
    cout << "Enter CGPA: "; cin >> s.cgpa;
    students.push_back(s);
    cout << "Student added successfully.\n";
}

void displayStudents() {
    cout << "\n---Student Records---\n";
    for (auto s : students) {
        cout << "ID: " << s.id << ", Name: " << s.name << ", CGPA: " << s.cgpa << "\n";
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Student\n2. Display Students\n3. Exit\nEnter choice: ";
        cin >> choice;
        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: cout << "Exiting..."; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 3);
    return 0;
}
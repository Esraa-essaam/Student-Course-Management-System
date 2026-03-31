#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include "Person.h"
using namespace std;
int main() {
    vector<Student> students;
    int choice;
    do {
        cout << "\n1. Add Student\n2. Remove Student\n3. Search Student\n4. Display All Students\n";
        cout << "5. Enroll Student in Course\n6. Show Student Courses\n7. Sort Students by GPA\n8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            double gpa;

            cout << "Enter ID: ";
            cin >> id;

            if (idExists(students, id)) {
                cout << "ID already exists!\n";
                continue;
            }

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter GPA: ";
            cin >> gpa;

            if (gpa < 0 || gpa > 4) {
                cout << "Invalid GPA!\n";
                continue;
            }

            students.push_back(Student(id, name, gpa));
            cout << "Student added successfully.\n";
        }

        else if (choice == 2) {
            int id;
            cout << "Enter ID to remove: ";
            cin >> id;

            auto it = remove_if(students.begin(), students.end(),
                [id](Student s) { return s.getId() == id; });

            if (it != students.end()) {
                students.erase(it, students.end());
                cout << "Student removed.\n";
            }
            else {
                cout << "Student not found.\n";
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            auto it = find_if(students.begin(), students.end(),
                [id](Student s) { return s.getId() == id; });

            if (it != students.end()) {
                it->display();
            }
            else {
                cout << "Student not found.\n";
            }
        }

        else if (choice == 4) {
            if (students.empty()) {
                cout << "No students available.\n";
            }
            else {
                for (const auto& s : students) {
                    s.display();
                }
            }
        }

        else if (choice == 5) {
            int id;
            string course;

            cout << "Enter Student ID: ";
            cin >> id;

            auto it = find_if(students.begin(), students.end(),
                [id](Student& s) { return s.getId() == id; });

            if (it != students.end()) {
                cout << "Enter Course Name: ";
                cin >> course;
                it->addCourse(course);
                cout << "Course added.\n";
            }
            else {
                cout << "Student not found.\n";
            }
        }

        else if (choice == 6) {
            int id;
            cout << "Enter Student ID: ";
            cin >> id;

            auto it = find_if(students.begin(), students.end(),
                [id](Student& s) { return s.getId() == id; });

            if (it != students.end()) {
                it->showCourses();
            }
            else {
                cout << "Student not found.\n";
            }
        }

        else if (choice == 7) {
            sort(students.begin(), students.end(),
                [](Student a, Student b) {
                    return a.getGpa() > b.getGpa();
                });

            cout << "Students sorted by GPA.\n";
        }

    } while (choice != 8);

    return 0;
}

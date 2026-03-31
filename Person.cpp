#include "Person.h"
Person::Person(string n) {
    name = n;
}
Student::Student(int i, string n, double g) : Person(n) {
    id = i;
    gpa = g;
}
int Student:: getId() const {
    return id;
}
double Student:: getGpa() const {
    return gpa;
}
string Student:: getName() const {
    return name;
}
void Student::addCourse(string course) {
    courses.insert(course);
}
void Student::showCourses() const {
    if (courses.empty()) {
        cout << "No courses enrolled.\n";
        return;
    }
    for (auto c : courses) {
        cout << c << endl;
    }
}
void Student::display() const {
    cout << "ID: " << id << " | Name: " << name << " | GPA: " << gpa << endl;
}
bool idExists(const vector<Student>& students, int id) {
    for (const auto& s : students) {
        if (s.getId() == id)
            return true;
    }
    return false;
}
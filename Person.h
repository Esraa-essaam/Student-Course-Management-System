#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Person {
protected:
    string name;
public:
    Person(string n = "");
};
class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses; 

public:
    Student(int i, string n, double g);
    int getId() const;
    double getGpa() const;
    string getName() const;
    void addCourse(string course);
    void showCourses() const;
    void display() const;
};

bool idExists(const vector<Student>& students, int id);


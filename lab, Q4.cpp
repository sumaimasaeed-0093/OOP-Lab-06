#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n = "", int a = 0) {
        name = n;
        age = a;
    }
};

class Student : virtual public Person { // When multiple classes inherit from the same base class n a derived class inherits from them, then virtual inheritance is used to avoid duplicate base class objects
protected:
    int studentID;
    int gradeLevel;

public:
    Student(string n = "", int a = 0, int id = 0, int grade = 0) : Person(n, a) {
        studentID = id;
        gradeLevel = grade;
    }
};

class Teacher : virtual public Person {
protected:
    string subject;
    int room_no;

public:
    Teacher(string n = "", int a = 0, string sub = "", int room = 0) : Person(n, a) {
        subject = sub;
        room_no = room;
    }
};

class GraduateStudent : public Student, public Teacher {
public:
    GraduateStudent(string n, int a, int id, int grade, string sub, int room) : Person(n, a), Student(n, a, id, grade), Teacher(n, a, sub, room) {}

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "Grade Level: " << gradeLevel << endl;
        cout << "Subject: " << subject << endl;
        cout << "Room Number: " << room_no << endl;
    }
};

int main() {
    GraduateStudent s1("Sumaima", 23, 0093, 12, "Artificial Intelligence", 109);

    s1.display();

    return 0;
}


#include <iostream>
using namespace std;

// Base class
class Person {
private:
    string name;
    int age;

public:
    // Constructor
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // Getter functions
    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};

// Derived class
class Student : public Person {
private:
    int rollNo;
    float marks;

public:
    // Constructor
    Student(string n, int a, int r, float m)
        : Person(n, a) {
        rollNo = r;
        marks = m;
    }

    // Display student details
    void display() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    // Creating an object
    Student s1("Khushi", 20, 101, 85.5);

    // Calling member function
    s1.display();

    return 0;
}

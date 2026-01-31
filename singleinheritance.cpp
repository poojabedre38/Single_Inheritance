#include <iostream>
using namespace std;
class Person {
public:
    string name;
    int age;

    void inputPerson() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person {
public:
    int rollNo;

    void inputStudent() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void display() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s;

    s.inputPerson();   
    s.inputStudent();  
    s.display();

    return 0;
}

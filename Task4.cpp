#include <iostream>
#include <string>
using namespace std;
class Person {
public:
    string name;
    int age;
    Person() {
        name = "Unknown";
        age = 0;
    }
    Person(string n) {
        name = n;
        age = 0;
    }
    Person(string n, int a) {
        name = n;
        age = a;
    }
    void printDetails() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main() {
    Person p1;
    p1.printDetails();
    Person p2("Areeba");
    p2.printDetails();
    Person p3("Aiman", 25);
    p3.printDetails();
    return 0;
}
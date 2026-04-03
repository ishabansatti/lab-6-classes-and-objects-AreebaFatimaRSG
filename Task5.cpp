#include <iostream>
#include <string>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
public:
    string name;
    Address location;

    Hospital(string n, Address addr) {
        name = n;
        location = addr;
    }
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Street: " << location.street << endl;
        cout << "City: " << location.city << endl;
        cout << "Postal Code: " << location.postalCode << endl;
    }
};

int main() {
    Address addr = {"123 Main St", "Sheikhupura", 12345};

    Hospital hosp("City Hospital", addr);
    hosp.display();
    return 0;
}
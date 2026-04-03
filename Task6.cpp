#include <iostream>
using namespace std;
class Box {
public:
    double length;
    double width;
    double height;
    Box(double l = 0, double w = 0, double h = 0) {
        length = l;
        width = w;
        height = h;
    }
    double volume() {
        return length * width * height;
    }
    void printDimensions() {
        cout << "Length: " << length
             << ", Width: " << width
             << ", Height: " << height << endl;
    }
};
Box largerBox(Box a, Box b) {
    if (a.volume() >= b.volume())
        return a;
    else
        return b;
}
int main() {
    Box box1(3.0, 4.0, 5.0);  // volume = 60
    Box box2(2.0, 6.0, 5.0);  // volume = 60
    Box bigger = largerBox(box1, box2);
    cout << "The box with larger volume has dimensions:" << endl;
    bigger.printDimensions();

    return 0;
}
#include<iostream>
using namespace std;
class Rectangle {
public:
    double length;
    double width;
    Rectangle(double l = 0, double w = 0) {
        length = l;
        width = w;
    }
    double area() {
        return length * width;
    }
};
void compare(Rectangle a, Rectangle b) {
    double areaA = a.area();
    double areaB = b.area();
    cout << "Area of Rectangle A: " << areaA << endl;
    cout << "Area of Rectangle B: " << areaB << endl;
    if (areaA > areaB)
        cout << "Rectangle A has a larger area." << endl;
    else if (areaB > areaA)
        cout << "Rectangle B has a larger area." << endl;
    else
        cout << "Both rectangles have the same area." << endl;
}
int main() {
    Rectangle rect1(5.0, 3.0);
    Rectangle rect2(9.0, 1.0);
    compare(rect1, rect2);
    return 0;
}
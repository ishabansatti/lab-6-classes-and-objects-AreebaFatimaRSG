#include<iostream>
using namespace std;
class Temperature {
private:
    double celsius;

public:
    Temperature(double temp = 0.0) {
        if (temp >= -273.15)
            celsius = temp;
        else
            celsius = -273.15;
    }

    void setCelsius(double temp) {
        if (temp >= -273.15)
            celsius = temp;
        else
            cout << "Invalid temperature! Cannot be below absolute zero." << endl;
    }

    double getCelsius() const { return celsius; }
    double getFahrenheit() const { return (celsius * 9.0 / 5.0) + 32.0; }
    double getKelvin() const { return celsius + 273.15; }
};
int main() {
    Temperature temp;
    temp.setCelsius(-300.0);
    temp.setCelsius(25.0);

    cout << "Celsius: " << temp.getCelsius() << endl;
    cout << "Fahrenheit: " << temp.getFahrenheit() << endl;
    cout << "Kelvin: " << temp.getKelvin() << endl;
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string make;
    string model;
    int year;

public:
    Vehicle(string mk, string md, int yr) {
        make = mk;
        model = md;
        year = yr;
    }
};

class Car : public Vehicle {
protected:
    int doors;
    float fuelEfficiency;

public:
    Car(string mk, string md, int yr, int d, float fe) : Vehicle(mk, md, yr){
        doors = d;
        fuelEfficiency = fe;
    }
};

class ElectricCar : public Car {
private:
    int batteryLife;

public:
    ElectricCar(string mk, string md, int yr, int d, float fe, int bl) : Car(mk, md, yr, d, fe){
        batteryLife = bl;
    }

    void display() {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
        cout << "Number of Doors: " << doors << endl;
        cout << "Fuel Efficiency: " << fuelEfficiency << endl;
        cout << "Battery Life: " << batteryLife << " km" << endl;
    }
};

int main() {

    ElectricCar e1("BMW", "M5", 2024, 4, 1.6, 4);
    e1.display();

    return 0;
}

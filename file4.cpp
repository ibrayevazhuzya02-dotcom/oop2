#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string brand;
    int speed;

    Vehicle(string b, int s) {
        brand = b;
        speed = s;
    }

    void showInfo() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
    }

    virtual void move() {
        cout << "Vehicle is moving" << endl;
    }
};

class Car : public Vehicle {
public:
    Car(string b, int s) : Vehicle(b, s) {}

    void move() override {
        cout << "Car is moving" << endl;
    }
};

class Bus : public Vehicle {
public:
    int passengers;

    Bus(string b, int s, int p)
        : Vehicle(b, s) {
        passengers = p;
    }

    void move() override {
        cout << "Bus is moving with "
             << passengers << " passengers" << endl;
    }
};

class Truck : public Vehicle {
public:
    double capacity;

    Truck(string b, int s, double c)
        : Vehicle(b, s) {
        capacity = c;
    }

    void move() override {
        cout << "Truck is transporting cargo: "
             << capacity << " tons" << endl;
    }
};

int main() {
    Car car("Toyota", 180);
    Bus bus("Mercedes", 100, 40);
    Truck truck("Volvo", 90, 10);

    car.showInfo();
    car.move();

    bus.showInfo();
    bus.move();

    truck.showInfo();
    truck.move();

    return 0;
}
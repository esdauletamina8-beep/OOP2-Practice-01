#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string name;
    string driver;
    string route;
    string status;

public:
    Vehicle(string n) {
        name = n;
        status = "Bos";
    }

    void assignDriver(string d) {
        driver = d;
        cout << "Zhurgizushi: " << driver << endl;
    }

    void setRoute(string r) {
        route = r;
        cout << "Marshrut: " << route << endl;
    }

    void startTrip() {
        if (status == "Bos") {
            status = "Kozgalysta";
            cout << name << " saparga shyqty." << endl;
        } else {
            cout << "Saparga shygu mumkin emes!" << endl;
        }
    }

    void stopTrip() {
        if (status == "Kozgalysta") {
            status = "Bos";
            cout << name << " sapardy ayaqtady." << endl;
        }
    }

    void repair() {
        if (status == "Bos") {
            status = "Jondeude";
            cout << name << " jondeude." << endl;
        } else {
            cout << "Jondeuge bolmaidy!" << endl;
        }
    }

    void finishRepair() {
        if (status == "Jondeude") {
            status = "Bos";
            cout << name << " dayyn." << endl;
        }
    }

    virtual double calculateCost(double distance) = 0;

    void display() {
        cout << "Kolik: " << name << endl;
        cout << "Kuyi: " << status << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    Car() : Vehicle("Jenil kolik") {}

    double calculateCost(double distance) {
        return distance * 100;
    }
};

class Bus : public Vehicle {
public:
    Bus() : Vehicle("Avtobus") {}

    double calculateCost(double distance) {
        return distance * 200;
    }
};

class Truck : public Vehicle {
public:
    Truck() : Vehicle("Juk koligi") {}

    double calculateCost(double distance) {
        return distance * 300;
    }
};

int main() {
    Car car;
    Bus bus;
    Truck truck;

    car.assignDriver("Ali");
    car.setRoute("Almaty - Astana");
    car.startTrip();

    cout << "Sapar quny: "
         << car.calculateCost(500) << endl;

    car.stopTrip();
    car.display();

    bus.assignDriver("Ayan");
    bus.startTrip();

    cout << "Avtobus sapar quny: "
         << bus.calculateCost(100) << endl;

    truck.assignDriver("Dias");

    cout << "Juk koligi sapar quny: "
         << truck.calculateCost(200) << endl;

    return 0;
}

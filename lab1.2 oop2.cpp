#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand, model;
    int speed, maxSpeed;
    bool started;

public:
    Car(string b, string m, int max) {
        brand = b;
        model = m;
        maxSpeed = max;
        speed = 0;
        started = false;
    }

    void start() {
        started = true;
        cout << "Avtokolik iske koldy!" << endl;
    }

    void accelerate(int value) {
        if (!started) {
            cout << "Aldymen avtokolikti iske kosynyz!" << endl;
            return;
        }

        speed += value;

        if (speed > maxSpeed)
            speed = maxSpeed;

        cout << "Jyl???dyk: " << speed << endl;
    }

    void slowDown(int value) {
        speed -= value;

        if (speed < 0)
            speed = 0;

        cout << "Jyl???dyk: " << speed << endl;
    }

    void stop() {
        speed = 0;
        started = false;
        cout << "Avtokolik toktady!" << endl;
    }

    void display() {
        cout << "Marka: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Max jyl???dyk: " << maxSpeed << endl;
    }
};

int main() {
    Car car("Toyota", "Camry", 220);

    car.display();
    car.start();
    car.accelerate(60);
    car.accelerate(100);
    car.accelerate(100);
    car.slowDown(80);
    car.stop();

    return 0;
}

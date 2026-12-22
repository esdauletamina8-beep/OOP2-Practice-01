#include <iostream>
#include <vector>
using namespace std;

class Device {
protected:
    string name;
    bool state;

public:
    Device(string n) {
        name = n;
        state = false;
    }

    virtual void turnOn() {
        state = true;
        cout << name << " qosildi." << endl;
    }

    virtual void turnOff() {
        state = false;
        cout << name << " oshirildi." << endl;
    }

    virtual void display() {
        cout << name << ": "
             << (state ? "ON" : "OFF") << endl;
    }

    virtual ~Device() {}
};

class Light : public Device {
public:
    Light() : Device("Jaryq") {}
};

class AirConditioner : public Device {
public:
    AirConditioner() : Device("Kondicioner") {}
};

class TemperatureSensor {
private:
    double temperature;

public:
    TemperatureSensor(double t) {
        temperature = t;
    }

    double getTemperature() {
        return temperature;
    }
};

class MotionSensor {
private:
    bool motion;

public:
    MotionSensor(bool m) {
        motion = m;
    }

    bool detectMotion() {
        return motion;
    }
};

class SmartHome {
private:
    vector<Device*> devices;

public:
    void addDevice(Device* d) {
        devices.push_back(d);
    }

    void turnAllOn() {
        for (int i = 0; i < devices.size(); i++) {
            devices[i]->turnOn();
        }
    }

    void turnAllOff() {
        for (int i = 0; i < devices.size(); i++) {
            devices[i]->turnOff();
        }
    }

    void showStatus() {
        for (int i = 0; i < devices.size(); i++) {
            devices[i]->display();
        }
    }
};

int main() {
    Light light;
    AirConditioner ac;

    SmartHome home;

    home.addDevice(&light);
    home.addDevice(&ac);

    TemperatureSensor sensor(30);
    MotionSensor motion(true);

    cout << "Temperatura: "
         << sensor.getTemperature() << endl;

    if (sensor.getTemperature() > 25) {
        cout << "Temperatura jogary!" << endl;
        ac.turnOn();
    }

    if (motion.detectMotion()) {
        cout << "Qozgalys anyqtaldy!" << endl;
        light.turnOn();
    }

    cout << endl;
    cout << "Qurylgylardyn kuyi:" << endl;

    home.showStatus();

    cout << endl;
    cout << "Barlyq qurylgylardy oshiru:" << endl;

    home.turnAllOff();

    return 0;
}

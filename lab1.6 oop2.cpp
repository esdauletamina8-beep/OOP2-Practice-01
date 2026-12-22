#include <iostream>
#include <vector>
using namespace std;

class Employee {
public:
    virtual double calculateSalary() = 0;
    virtual ~Employee() {}
};

class FixedEmployee : public Employee {
private:
    double salary;

public:
    FixedEmployee(double s) {
        salary = s;
    }

    double calculateSalary() {
        return salary;
    }
};

class HourlyEmployee : public Employee {
private:
    int hours;
    double rate;

public:
    HourlyEmployee(int h, double r) {
        hours = h;
        rate = r;
    }

    double calculateSalary() {
        return hours * rate;
    }
};

class SalesEmployee : public Employee {
private:
    double sales;
    double percent;

public:
    SalesEmployee(double s, double p) {
        sales = s;
        percent = p;
    }

    double calculateSalary() {
        return sales * percent / 100;
    }
};

int main() {

    vector<Employee*> employees;

    employees.push_back(new FixedEmployee(300000));

    employees.push_back(new HourlyEmployee(160, 2000));

    employees.push_back(new SalesEmployee(2000000, 5));

    double total = 0;

    int i = 1;

    for (int j = 0; j < employees.size(); j++) {

        double salary = employees[j]->calculateSalary();

        cout << "Qyzmetker " << i++
             << " jalaqy: " << salary << endl;

        total += salary;
    }

    cout << "Jalpy jalaqy: " << total << endl;

    for (int j = 0; j < employees.size(); j++) {
        delete employees[j];
    }

    return 0;
}

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

const double PI = 3.14159;

class Shape {
public:
    virtual double area() = 0;
    virtual double perimeter() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() {
        return PI * radius * radius;
    }

    double perimeter() {
        return 2 * PI * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() {
        return length * width;
    }

    double perimeter() {
        return 2 * (length + width);
    }
};

class Triangle : public Shape {
private:
    double a, b, c;

public:
    Triangle(double x, double y, double z) {
        a = x;
        b = y;
        c = z;
    }

    double area() {
        double p = (a + b + c) / 2;
        return sqrt(p * (p-a) * (p-b) * (p-c));
    }

    double perimeter() {
        return a + b + c;
    }
};

int main() {
    vector<Shape*> shapes;

    shapes.push_back(new Circle(5));
    shapes.push_back(new Rectangle(4, 6));
    shapes.push_back(new Triangle(3, 4, 5));

    int i = 1;

    for (int j = 0; j < shapes.size(); j++) {
        cout << "Figura " << i++ << endl;
        cout << "Audany: " << shapes[j]->area() << endl;
        cout << "Perimetri: "
             << shapes[j]->perimeter() << endl;
        cout << "----------------" << endl;
    }

    for (int j = 0; j < shapes.size(); j++) {
        delete shapes[j];
    }

    return 0;
}

#include <iostream>
using namespace std;

class Rectangle {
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

    void display() {
        cout << "Uzndigi: " << length << endl;
        cout << "Eni: " << width << endl;
        cout << "Audany: " << area() << endl;
        cout << "Perimetri: " << perimeter() << endl;
        cout << "-------------------" << endl;
    }
};

int main() {
    Rectangle r1(5, 3);
    Rectangle r2(8, 4);
    Rectangle r3(10, 6);

    r1.display();
    r2.display();
    r3.display();

    return 0;
}

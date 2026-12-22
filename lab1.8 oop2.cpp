#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Product {
public:
    string name;
    double price;

    Product(string n, double p) {
        name = n;
        price = p;
    }
};

class CartItem {
public:
    Product product;
    int quantity;

    CartItem(Product p, int q) : product(p) {
        quantity = q;
    }
};

class Cart {
private:
    vector<CartItem> items;

public:
    void addProduct(Product p, int q) {
        items.push_back(CartItem(p, q));
        cout << p.name << " sebetke kosyldy." << endl;
    }

    void removeProduct(string name) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].product.name == name) {
                items.erase(items.begin() + i);
                cout << name << " sebetten alyndy." << endl;
                return;
            }
        }
    }

    void changeQuantity(string name, int q) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].product.name == name && q > 0) {
                items[i].quantity = q;
                cout << "Tauar sany ozgertildi." << endl;
                return;
            }
        }
    }

    double total() {
        double sum = 0;

        for (int i = 0; i < items.size(); i++) {
            sum += items[i].product.price *
                   items[i].quantity;
        }

        return sum;
    }
};

class Payment {
public:
    virtual void pay(double amount) = 0;
    virtual ~Payment() {}
};

class CardPayment : public Payment {
public:
    void pay(double amount) {
        cout << "Karta arqyly tolem: "
             << amount << endl;
    }
};

class CashPayment : public Payment {
public:
    void pay(double amount) {
        cout << "Qolma-qol tolem: "
             << amount << endl;
    }
};

class Order {
private:
    double amount;

public:
    Order(double a) {
        amount = a;
    }

    void checkout(Payment &payment) {
        payment.pay(amount);
        cout << "Tapsyrys rastaldy!" << endl;
    }
};

int main() {
    Cart cart;

    cart.addProduct(Product("Laptop", 300000), 1);
    cart.addProduct(Product("Mouse", 10000), 2);

    cout << "Jalpy quny: " << cart.total() << endl;

    double finalPrice = cart.total() * 0.9;

    cout << "10% zhenildikpen: "
         << finalPrice << endl;

    CardPayment card;

    Order order(finalPrice);
    order.checkout(card);

    return 0;
}

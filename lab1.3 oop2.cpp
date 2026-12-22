#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string owner;
    int accountNumber;
    double balance;

public:
    BankAccount(string name, int number, double money) {
        owner = name;
        accountNumber = number;
        balance = money;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << amount << " tenge salyndy." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << amount << " tenge alyndy." << endl;
        } else {
            cout << "Qarazhat jetkiliksiz!" << endl;
        }
    }

    void transfer(BankAccount &other, double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            other.balance += amount;
            cout << amount << " tenge audaryldy." << endl;
        } else {
            cout << "Audarym oryndalmady!" << endl;
        }
    }

    void display() {
        cout << "Iesi: " << owner << endl;
        cout << "Shot nomiri: " << accountNumber << endl;
        cout << "Balans: " << balance << " tenge" << endl;
        cout << "-------------------" << endl;
    }
};

int main() {
    BankAccount a1("Amina", 12345, 100000);
    BankAccount a2("Ali", 67890, 50000);

    a1.deposit(20000);
    a1.withdraw(10000);
    a1.transfer(a2, 30000);

    a1.display();
    a2.display();

    return 0;
}

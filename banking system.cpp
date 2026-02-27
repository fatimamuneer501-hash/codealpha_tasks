#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Transaction {
public:
    string type;
    double amount;
    Transaction(string t, double a) : type(t), amount(a) {}
};

class Account {
private:
    string accountNumber;
    double balance;
    vector<Transaction> history;

public:
    Account(string accNum) : accountNumber(accNum), balance(0.0) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            history.push_back(Transaction("Deposit", amount));
            cout << "Successfully deposited $" << amount << endl;
        }
    }

    void withdraw(double amount) {
        if (amount <= balance && amount > 0) {
            balance -= amount;
            history.push_back(Transaction("Withdrawal", amount));
            cout << "Successfully withdrew $" << amount << endl;
        } else {
            cout << "Insufficient funds or invalid amount." << endl;
        }
    }

    void displayDetails() {
        cout << "\nAccount: " << accountNumber << "\nBalance: $" << balance << endl;
        cout << "--- Transaction History ---" << endl;
        for (const auto& t : history) {
            cout << t.type << ": $" << t.amount << endl;
        }
    }
};

int main() {
    Account myAcc("BANK12345");
    int choice;
    double amt;

    do {
        cout << "\n1. Deposit\n2. Withdraw\n3. View Statement\n4. Exit\nChoice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Amount: "; cin >> amt;
                myAcc.deposit(amt);
                break;
            case 2:
                cout << "Amount: "; cin >> amt;
                myAcc.withdraw(amt);
                break;
            case 3:
                myAcc.displayDetails();
                break;
        }
    } while (choice != 4);

    return 0;
}
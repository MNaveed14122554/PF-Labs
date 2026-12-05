// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q2: ATM with do-while for PIN and menu
#include <iostream>
using namespace std;

int main() {
    double balance = 10000;
    int pin, tries = 0;
    bool ok = false;

    do {
        cout << "Enter PIN: ";
        cin >> pin;
        tries++;
        if (pin == 4321) ok = true;
        else cout << "Wrong PIN (" << 3 - tries << " attempts left)" << endl;
    } while (!ok && tries < 3);

    if (!ok) {
        cout << "Card blocked" << endl;
        return 0;
    }

    int choice;
    do {
        cout << "1 Balance 2 Withdraw 3 Deposit 0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Balance: Rs. " << balance << endl;
        } else if (choice == 2) {
            double amt;
            cout << "Amount: ";
            cin >> amt;
            if (amt <= 0 || (int)amt % 500 != 0 || amt > balance)
                cout << "Invalid amount: must be > 0, multiple of 500, <= balance" << endl;
            else {
                balance = balance - amt;
                cout << "Collect Rs. " << amt << ". New balance: " << balance << endl;
            }
        } else if (choice == 3) {
            double amt;
            cout << "Amount: ";
            cin >> amt;
            if (amt <= 0) cout << "Invalid deposit" << endl;
            else {
                balance = balance + amt;
                cout << "New balance: " << balance << endl;
            }
        } else if (choice == 0) {
            cout << "Thank you" << endl;
        } else {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);

    return 0;
}

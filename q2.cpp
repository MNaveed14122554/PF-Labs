// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q2: Bank ATM simulator (do-while loops)

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const int correctPin = 4321;
    double balance = 10000.0;
    int enteredPin;
    int attempts = 0;
    bool authenticated = false;

    // A do-while loop guarantees that the PIN is requested at least once.
    do {
        cout << "Enter PIN: ";
        cin >> enteredPin;
        attempts++;

        if (enteredPin == correctPin) {
            authenticated = true;
        } else {
            cout << "Wrong PIN (" << 3 - attempts
                 << " attempts left)" << endl;
        }
    } while (!authenticated && attempts < 3);

    // Stop the program if all three PIN attempts were incorrect.
    if (!authenticated) {
        cout << "Card blocked" << endl;
        return 0;
    }

    int choice;

    // The menu is displayed at least once and repeats until choice 0.
    do {
        cout << "\n1 = Check balance  2 = Withdraw"
             << "  3 = Deposit  0 = Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Balance: Rs. " << balance << endl;
        } else if (choice == 2) {
            double amount;
            cout << "Withdrawal amount: Rs. ";
            cin >> amount;

            // A withdrawal must be positive, a multiple of 500,
            // and no greater than the available balance.
            bool positive = amount > 0;
            bool multipleOf500 = positive && fmod(amount, 500.0) == 0.0;
            bool withinBalance = amount <= balance;

            if (!positive || !multipleOf500 || !withinBalance) {
                cout << "Invalid amount: must be > 0, a multiple of 500,"
                     << " and not more than the balance." << endl;
            } else {
                balance -= amount;
                cout << "Please collect Rs. " << amount
                     << ". New balance: Rs. " << balance << endl;
            }
        } else if (choice == 3) {
            double amount;
            cout << "Deposit amount: Rs. ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid deposit: amount must be greater than 0."
                     << endl;
            } else {
                balance += amount;
                cout << "Deposit successful. New balance: Rs. "
                     << balance << endl;
            }
        } else if (choice == 0) {
            cout << "Thank you" << endl;
        } else {
            cout << "Invalid choice. Please select 1, 2, 3 or 0." << endl;
        }
    } while (choice != 0);

    return 0;
}

// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q1: Electricity meter using while loop with sentinel -1
#include <iostream>
using namespace std;

int main() {
    int units, days = 0, total = 0, highest = 0, above10 = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> units;

    while (units != -1) {
        if (units < 0) {
            cout << "Invalid. Try again: ";
            cin >> units;
            continue;
        }
        days = days + 1;
        total = total + units;
        if (units > highest) highest = units;
        if (units > 10) above10 = above10 + 1;

        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }

    if (days == 0) {
        cout << "No readings entered" << endl;
    } else {
        cout << "Days: " << days << " Total: " << total
             << " Average: " << (double)total / days << endl;
        cout << "Highest: " << highest << " Above 10: " << above10 << endl;
    }
    return 0;
}

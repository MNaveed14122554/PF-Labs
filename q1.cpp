// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q1: Hostel electricity meter (while loop and sentinel value)

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int units;
    int days = 0;
    int total = 0;
    int highest = 0;
    int daysAbove10 = 0;

    // Read the first value before entering the sentinel-controlled loop.
    cout << "Enter units (-1 to stop): ";
    cin >> units;

    // The loop ends only when the user enters -1.
    while (units != -1) {
        // Reject negative values other than the stopping value -1.
        while (units < 0 && units != -1) {
            cout << "Invalid reading. Enter a non-negative value or -1 to stop: ";
            cin >> units;
        }

        // A new input may be -1, so check the sentinel before processing it.
        if (units == -1) {
            break;
        }

        // Update the summary using this valid reading.
        days++;
        total += units;

        if (units > highest) {
            highest = units;
        }

        if (units > 10) {
            daysAbove10++;
        }

        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }

    // Avoid division by zero when the user stops without entering a reading.
    if (days == 0) {
        cout << "No readings entered" << endl;
    } else {
        double average = static_cast<double>(total) / days;

        cout << fixed << setprecision(2);
        cout << "Days recorded: " << days
             << " Total: " << total
             << " Average: " << average << endl;
        cout << "Highest: " << highest
             << " Days above 10 units: " << daysAbove10 << endl;
    }

    return 0;
}

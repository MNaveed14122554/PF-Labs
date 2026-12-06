// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q7: Smart campus water-usage report (loops and functions together)

#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

// Read one day's water usage and repeat until the value is in the valid range.
double readLitres(int hostel, int day) {
    double litres;

    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;

        if (litres < 0.0 || litres > 20000.0) {
            cout << "Invalid: enter a value from 0 to 20000." << endl;
        }
    } while (litres < 0.0 || litres > 20000.0);

    return litres;
}

// Calculate and return the average daily water usage.
double averageOf(double total, int days) {
    return total / days;
}

// Update both peak values when the current day's usage is a new maximum.
// Reference parameters allow this function to change the caller's variables.
void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

// The default limit is 4000 litres unless the caller supplies another limit.
bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    // Run all required function tests before reading any user input.
    assert(averageOf(28000, 7) == 4000.0);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0.0;
    double bestTotal = -1.0;
    int bestHostel = 0;

    // The outer loop processes the three hostels.
    for (int hostel = 1; hostel <= 3; hostel++) {
        // These values restart for every hostel.
        double total = 0.0;
        double peakLitres = -1.0;
        int peakDay = 0;

        // The inner loop collects seven daily readings for this hostel.
        for (int day = 1; day <= 7; day++) {
            double litres = readLitres(hostel, day);
            total += litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }

        double average = averageOf(total, 7);

        cout << fixed << setprecision(2);
        cout << "Hostel " << hostel
             << ": total " << total
             << " L, average " << average
             << " L, peak day " << peakDay
             << " (" << peakLitres << " L), "
             << (isOverLimit(average) ? "OVER LIMIT" : "Within limit")
             << endl;

        campusTotal += total;

        // Save the hostel number whenever a higher weekly total is found.
        if (total > bestTotal) {
            bestTotal = total;
            bestHostel = hostel;
        }
    }

    cout << "Campus total: " << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << bestHostel << endl;

    return 0;
}

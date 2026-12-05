// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q7: Water usage report combining loops and functions
#include <iostream>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double l;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> l;
        if (l < 0 || l > 20000)
            cout << "Invalid: 0 to 20000 only" << endl;
    } while (l < 0 || l > 20000);
    return l;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakL, int &peakD) {
    if (litres > peakL) {
        peakL = litres;
        peakD = day;
    }
}

bool isOverLimit(double avg, double limit = 4000.0) {
    return avg > limit;
}

int main() {
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0, bestTotal = -1;
    int bestHostel = 0;

    for (int h = 1; h <= 3; h++) {
        double total = 0, peakL = -1;
        int peakD = 0;

        for (int d = 1; d <= 7; d++) {
            double l = readLitres(h, d);
            total = total + l;
            updatePeak(l, d, peakL, peakD);
        }

        double avg = averageOf(total, 7);
        cout << "Hostel " << h << ": total " << total
             << " L, average " << avg << " L, peak day " << peakD
             << " (" << peakL << " L), "
             << (isOverLimit(avg) ? "OVER LIMIT" : "Within limit") << endl;

        campusTotal = campusTotal + total;
        if (total > bestTotal) {
            bestTotal = total;
            bestHostel = h;
        }
    }

    cout << "Campus total: " << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << bestHostel << endl;
    return 0;
}

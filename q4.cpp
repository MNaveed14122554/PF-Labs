// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q4: Courier delivery charges (functions, default argument and assert)

#include <iostream>
#include <cassert>
using namespace std;

// Return true only when the parcel weight is greater than 0 and at most 30 kg.
bool isValidParcel(double weightKg) {
    return weightKg > 0.0 && weightKg <= 30.0;
}

// The default value means normal delivery can be called with two arguments.
double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double cost = 120.0 + (weightKg * 40.0) + (distanceKm * 5.0);

    // Express delivery adds 25 percent to the normal delivery cost.
    if (express) {
        cost *= 1.25;
    }

    return cost;
}

int main() {
    // Test the required function cases before asking the user for input.
    assert(shippingCost(2, 10) == 250.0);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140.0);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weightKg;
    double distanceKm;
    int expressChoice;

    cout << "Parcel weight (kg): ";
    cin >> weightKg;

    // Reject a parcel whose weight is outside the permitted range.
    if (!isValidParcel(weightKg)) {
        cout << "Invalid parcel: weight must be greater than 0"
             << " and at most 30 kg." << endl;
        return 0;
    }

    cout << "Delivery distance (km): ";
    cin >> distanceKm;

    cout << "Express delivery? (1 = yes, 0 = no): ";
    cin >> expressChoice;

    while (expressChoice != 0 && expressChoice != 1) {
        cout << "Please enter 1 for yes or 0 for no: ";
        cin >> expressChoice;
    }

    bool express = (expressChoice == 1);
    cout << "Delivery cost: Rs. "
         << shippingCost(weightKg, distanceKm, express) << endl;

    return 0;
}

// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q4: Shipping cost with default argument and assert
#include <iostream>
#include <cassert>
using namespace std;

bool isValidParcel(double w) {
    return w > 0 && w <= 30;
}

double shippingCost(double w, double d, bool express = false) {
    double cost = 120 + w * 40 + d * 5;
    if (express) cost = cost * 1.25;
    return cost;
}

int main() {
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double w, d;
    int e;
    cout << "Weight: "; cin >> w;
    cout << "Distance: "; cin >> d;
    cout << "Express (1/0): "; cin >> e;

    if (!isValidParcel(w)) {
        cout << "Invalid parcel weight" << endl;
    } else {
        cout << "Cost: Rs. " << shippingCost(w, d, e == 1) << endl;
    }
    return 0;
}

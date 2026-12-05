// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q5: Overloaded average and minMax with references
#include <iostream>
#include <cassert>
using namespace std;

double average(int a, int b) {
    return (a + b) / 2.0;
}

double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

double average(double a, double b) {
    return (a + b) / 2.0;
}

void minMax(int a, int b, int c, int &low, int &high) {
    low = a;
    high = a;
    if (b < low) low = b;
    if (b > high) high = b;
    if (c < low) low = c;
    if (c > high) high = c;
}

int main() {
    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    int low, high;
    minMax(70, 92, 85, low, high);
    assert(low == 70 && high == 92);

    // average(70, 2.5);   // uncomment to see ambiguity error

    cout << "All tests passed" << endl;
    return 0;
}

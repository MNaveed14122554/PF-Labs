// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q5: Class test results (function overloading and reference parameters)

#include <iostream>
#include <cassert>
using namespace std;

// Overload 1: Calculate the average of two integer marks.
double average(int mark1, int mark2) {
    return (mark1 + mark2) / 2.0;
}

// Overload 2: Calculate the average of three integer marks.
double average(int mark1, int mark2, int mark3) {
    return (mark1 + mark2 + mark3) / 3.0;
}

// Overload 3: Calculate the average of two decimal marks.
double average(double mark1, double mark2) {
    return (mark1 + mark2) / 2.0;
}

// Find the smallest and largest values using reference parameters.
void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;

    if (b < lowest) {
        lowest = b;
    }
    if (b > highest) {
        highest = b;
    }
    if (c < lowest) {
        lowest = c;
    }
    if (c > highest) {
        highest = c;
    }
}

int main() {
    // Check each overloaded average function.
    assert(average(70, 80) == 75.0);
    assert(average(60, 70, 80) == 70.0);
    assert(average(2.5, 3.5) == 3.0);

    // Check that minMax changes the original variables through references.
    int lowest;
    int highest;
    minMax(70, 92, 85, lowest, highest);
    assert(lowest == 70 && highest == 92);

    // average(70, 2.5); is intentionally not compiled here:
    // the compiler reports an ambiguous overloaded-function call.

    cout << "All Q5 assert tests passed." << endl;
    cout << "Average of 70 and 80: " << average(70, 80) << endl;
    cout << "Average of 60, 70 and 80: " << average(60, 70, 80) << endl;
    cout << "Average of 2.5 and 3.5: " << average(2.5, 3.5) << endl;
    cout << "Lowest: " << lowest << ", Highest: " << highest << endl;

    return 0;
}

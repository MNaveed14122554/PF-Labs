// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q6: Parking system (global/local scope and static lifetime)

#include <iostream>
using namespace std;

int slots = 10; // Global variable: occupied parking slots.

void issueTicket() {
    int slots = 3; // Local variable hides the global variable in this function.
    static int tickets = 0; // Initialized once and preserved between calls.

    tickets++;
    slots++;

    cout << "local " << slots
         << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();

    // No local variable named slots exists in main(), so this changes the global.
    slots += 5;
    cout << "main " << slots << endl;

    return 0;
}

/*
Explanation:
The local variable named slots hides the global slots variable inside issueTicket().
The scope resolution operator ::slots explicitly accesses the global variable.
The static variable tickets is initialized only once, so its value is preserved
between function calls instead of being reset to zero.
*/

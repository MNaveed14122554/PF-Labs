// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q6: Scope, name hiding, static local
#include <iostream>
using namespace std;

int slots = 10;                 // global

void issueTicket() {
    int slots = 3;              // local hides global
    static int tickets = 0;     // keeps value between calls
    tickets++;
    slots++;
    cout << "local " << slots << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();
    slots += 5;
    cout << "main " << slots << endl;
}

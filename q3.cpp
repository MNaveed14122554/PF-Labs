// Name: Muhammad Naveed  Roll No: 2026-UAM-5806
// Q3: Scoreboard using nested for loops
#include <iostream>
using namespace std;

int main() {
    int bestTotal = -1, bestTeam = 0;

    for (int team = 1; team <= 4; team++) {
        int total = 0;                     // restart for each team

        for (int match = 1; match <= 3; match++) {
            int runs;
            cout << "Team " << team << ", match " << match << " runs: ";
            cin >> runs;
            while (runs < 0 || runs > 500) {
                cout << "Invalid (0-500). Again: ";
                cin >> runs;
            }
            total = total + runs;
        }

        cout << "Team " << team << " total: " << total
             << " average: " << (double)total / 3 << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = team;
        }
    }

    cout << "Best team: Team " << bestTeam << " with " << bestTotal << " runs" << endl;
    return 0;
}

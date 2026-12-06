// Name: Muhammad Naveed
// Roll No: 2026-UAM-5806
// Q3: Cricket tournament scoreboard (nested for loops)

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int bestTotal = -1;
    int bestTeam = 0;

    // The outer loop processes the four teams.
    for (int team = 1; team <= 4; team++) {
        int total = 0; // Reset the total for each new team.

        // The inner loop reads the runs for the team's three matches.
        for (int match = 1; match <= 3; match++) {
            int runs;

            cout << "Team " << team << ", match " << match << " runs: ";
            cin >> runs;

            // Accept only values in the inclusive range 0 to 500.
            while (runs < 0 || runs > 500) {
                cout << "Invalid runs. Enter a value from 0 to 500: ";
                cin >> runs;
            }

            total += runs;
        }

        double average = static_cast<double>(total) / 3.0;

        cout << fixed << setprecision(2);
        cout << "Team " << team << " total: " << total
             << " average: " << average << endl;

        // Keep track of the team with the highest total so far.
        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = team;
        }
    }

    cout << "Best team: Team " << bestTeam
         << " with " << bestTotal << " runs" << endl;

    return 0;
}

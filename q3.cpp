// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int teams = 4;
    const int matches = 3;

    int highestTotal = -1;
    int bestTeam = 0;

    for (int team = 1; team <= teams; team++) {
        int total = 0; // Reset total for every team.

        cout << "\nTeam " << team << '\n';

        for (int match = 1; match <= matches; match++) {
            int runs;

            cout << "Team " << team << ", match " << match << " runs: ";
            cin >> runs;

            while (runs < 0 || runs > 500) {
                cout << "Invalid runs. Enter a value from 0 to 500: ";
                cin >> runs;
            }

            total += runs;
        }

        double average = static_cast<double>(total) / matches;

        cout << "Team " << team << " total: " << total
             << "   average: " << fixed << setprecision(2)
             << average << '\n';

        if (total > highestTotal) {
            highestTotal = total;
            bestTeam = team;
        }
    }

    cout << "\nBest team: Team " << bestTeam
         << " with " << highestTotal << " runs\n";

    // The inner loop body runs 4 * 3 = 12 times.
    return 0;
}

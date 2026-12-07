// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int reading;
    int days = 0;
    int aboveTen = 0;
    int highest = 0;
    double total = 0.0;

    cout << "Hostel Electricity Meter\n";

    cout << "Enter units (-1 to stop): ";
    cin >> reading;

    while (reading != -1) {
        if (reading < 0) {
            cout << "Invalid reading. Enter a non-negative value or -1 to stop.\n";
        } else {
            total += reading;
            days++;

            if (days == 1 || reading > highest) {
                highest = reading;
            }

            if (reading > 10) {
                aboveTen++;
            }
        }

        cout << "Enter units (-1 to stop): ";
        cin >> reading;
    }

    if (days == 0) {
        cout << "No readings entered\n";
    } else {
        cout << fixed << setprecision(2);
        cout << "\nDays recorded: " << days << '\n';
        cout << "Total units: " << total << '\n';
        cout << "Average per day: " << total / days << '\n';
        cout << "Highest reading: " << highest << '\n';
        cout << "Days above 10 units: " << aboveTen << '\n';
    }

    return 0;
}

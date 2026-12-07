// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
#include <iomanip>
using namespace std;

double readLitres(int hostel, int day) {
    double litres;

    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;

        if (litres < 0 || litres > 20000) {
            cout << "Invalid: enter a value from 0 to 20000\n";
        }
    } while (litres < 0 || litres > 20000);

    return litres;
}

double averageOf(double total, int days) {
    if (days <= 0) {
        return 0.0;
    }

    return total / days;
}

void updatePeak(double litres, int day,
                double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    // Required tests before reading any input.
    assert(averageOf(28000, 7) == 4000);
    assert(!isOverLimit(4000));
    assert(isOverLimit(4000.5));
    assert(!isOverLimit(4500, 5000));

    cout << "All assert tests passed.\n\n";

    const int hostels = 3;
    const int days = 7;

    double campusTotal = 0.0;
    double highestWeeklyTotal = -1.0;
    int highestHostel = 0;

    for (int hostel = 1; hostel <= hostels; hostel++) {
        double hostelTotal = 0.0;
        double peakLitres = -1.0;
        int peakDay = 0;

        cout << "\n--- Hostel " << hostel << " ---\n";

        for (int day = 1; day <= days; day++) {
            double litres = readLitres(hostel, day);
            hostelTotal += litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }

        double hostelAverage = averageOf(hostelTotal, days);
        bool overLimit = isOverLimit(hostelAverage);

        cout << fixed << setprecision(2);
        cout << "Hostel " << hostel
             << ": total " << hostelTotal << " L"
             << ", average " << hostelAverage << " L"
             << ", peak day " << peakDay
             << " (" << peakLitres << " L), "
             << (overLimit ? "OVER LIMIT" : "Within limit") << '\n';

        campusTotal += hostelTotal;

        if (hostelTotal > highestWeeklyTotal) {
            highestWeeklyTotal = hostelTotal;
            highestHostel = hostel;
        }
    }

    cout << "\nCampus total: " << fixed << setprecision(2)
         << campusTotal << " L\n";
    cout << "Highest weekly use: Hostel " << highestHostel << '\n';

    return 0;
}

// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
#include <iomanip>
using namespace std;

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double cost = 120 + (40 * weightKg) + (5 * distanceKm);

    if (express) {
        cost *= 1.25;
    }

    return cost;
}

int main() {
    // Required function tests.
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(!isValidParcel(0));
    assert(isValidParcel(30));
    assert(!isValidParcel(31));

    cout << "All assert tests passed.\n\n";

    double weight, distance;
    int expressChoice;

    cout << "Enter parcel weight in kg: ";
    cin >> weight;

    if (!isValidParcel(weight)) {
        cout << "Invalid parcel weight. Weight must be more than 0 kg "
             << "and at most 30 kg.\n";
        return 0;
    }

    cout << "Enter delivery distance in km: ";
    cin >> distance;

    if (distance < 0) {
        cout << "Invalid distance. Distance cannot be negative.\n";
        return 0;
    }

    cout << "Express delivery? (1 = yes, 0 = no): ";
    cin >> expressChoice;

    if (expressChoice != 0 && expressChoice != 1) {
        cout << "Invalid choice. Enter 1 or 0.\n";
        return 0;
    }

    double cost;
    if (expressChoice == 1) {
        cost = shippingCost(weight, distance, true);
    } else {
        cost = shippingCost(weight, distance); // Uses default argument.
    }

    cout << fixed << setprecision(2);
    cout << "Delivery cost: Rs. " << cost << '\n';

    return 0;
}

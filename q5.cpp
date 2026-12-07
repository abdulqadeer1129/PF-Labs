// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
using namespace std;

// Average of two integer marks.
double average(int a, int b) {
    return (a + b) / 2.0;
}

// Average of three integer marks.
double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

// Average of two decimal marks.
double average(double a, double b) {
    return (a + b) / 2.0;
}

// Return the lowest and highest values through reference parameters.
void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;

    if (b < lowest) lowest = b;
    if (c < lowest) lowest = c;

    if (b > highest) highest = b;
    if (c > highest) highest = c;
}

int main() {
    // Required assert tests.
    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    int lowest, highest;
    minMax(70, 92, 85, lowest, highest);
    assert(lowest == 70);
    assert(highest == 92);

    cout << "All assert tests passed.\n";
    cout << "Average of 70 and 80: " << average(70, 80) << '\n';
    cout << "Average of 60, 70 and 80: " << average(60, 70, 80) << '\n';
    cout << "Average of 2.5 and 3.5: " << average(2.5, 3.5) << '\n';
    cout << "Lowest mark: " << lowest << '\n';
    cout << "Highest mark: " << highest << '\n';

    /*
       Required ambiguity experiment (do not uncomment in this program):
       average(70, 2.5);

       This call is ambiguous because:
       - average(int, int) needs the second argument converted from double to int.
       - average(double, double) needs the first argument converted from int to double.
       Each overload requires one conversion, so neither is a better match.
       To test it, uncomment the line and compile; the compiler should report
       an ambiguous call. Keep it commented so q5.cpp compiles successfully.
    */

    return 0;
}

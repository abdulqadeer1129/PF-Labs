// Name: Abdul Qadeer
// Roll Number: 2026-UAM-5828
// Course: CS-303 Programming Fundamentals
// Assignment 1: Loops and Functions
// ------------------------------------------------------------

#include <iostream>
using namespace std;

int slots = 10; // Global variable: occupied slots.

void issueTicket() {
    int slots = 3;          // Local variable hides the global variable.
    static int tickets = 0; // Retains its value between function calls.

    tickets++;
    slots++;

    cout << "local " << slots
         << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();

    slots += 5;
    cout << "main " << slots << endl;

    return 0;
}

/*
Expected output:
local 4, global 10, ticket 1
local 4, global 10, ticket 2
main 15

Explanation:
The local variable named slots hides the global variable inside issueTicket().
The scope resolution operator ::slots accesses the global variable.
The static variable tickets is initialized only once and keeps its value
between function calls, so its value becomes 2 on the second call.
*/

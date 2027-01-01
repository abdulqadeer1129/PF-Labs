#include <cassert>
#include <iostream>
int gradePoints(int marks) {
    if (marks < 0 || marks > 100) return -1;
    if (marks >= 85) return 4;
    if (marks >= 70) return 3;
    if (marks >= 60) return 2;
    if (marks >= 50) return 1;
    return 0;
}
void runTests() {
    assert(gradePoints(85) == 4);
    assert(gradePoints(50) == 1);
    assert(gradePoints(49) == 0);
    assert(gradePoints(100) == 4);
    assert(gradePoints(101) == -1);
}
int main() { runTests(); std::cout << "Refactored grade function: all tests passed\n"; }

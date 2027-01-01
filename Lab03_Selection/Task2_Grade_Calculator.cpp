#include <iostream>
int main() {
    int marks;
    std::cout << "Enter marks (0-100): ";
    if (!(std::cin >> marks) || marks < 0 || marks > 100) {
        std::cout << "Invalid marks\n"; return 1;
    }
    // Example grading bands; replace with the official university scheme if different.
    if (marks >= 80) std::cout << "A\n";
    else if (marks >= 70) std::cout << "B\n";
    else if (marks >= 60) std::cout << "C\n";
    else if (marks >= 50) std::cout << "D\n";
    else std::cout << "F\n";
}

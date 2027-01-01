// Split this example into mathutil.h, mathutil.cpp and main.cpp as described below.
// Build command: g++ -std=c++20 -Wall -Wextra main.cpp mathutil.cpp -o modular_lab
// mathutil.h: #pragma once; int square(int n);
// mathutil.cpp: #include "mathutil.h"; int square(int n) { return n * n; }
#include <iostream>
int square(int n) { return n * n; }
int main() { int n; std::cin >> n; std::cout << square(n) << '\n'; }

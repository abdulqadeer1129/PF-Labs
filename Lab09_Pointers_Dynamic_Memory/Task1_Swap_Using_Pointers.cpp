#include <iostream>
void swapValues(int* a, int* b) { if (a && b) { int t = *a; *a = *b; *b = t; } }
int main() { int a, b; std::cin >> a >> b; swapValues(&a, &b); std::cout << a << ' ' << b << '\n'; }

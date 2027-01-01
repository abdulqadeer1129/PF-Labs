#include <iostream>
int main() {
    int a, b, c;
    std::cin >> a >> b >> c;
    int largest;
    if (a >= b) { if (a >= c) largest = a; else largest = c; }
    else { if (b >= c) largest = b; else largest = c; }
    std::cout << "Largest: " << largest << '\n';
}

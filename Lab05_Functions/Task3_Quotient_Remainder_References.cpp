#include <iostream>
bool divide(int a, int b, int& quotient, int& remainder) {
    if (b == 0) return false;
    quotient = a / b; remainder = a % b; return true;
}
int main() {
    int a, b, q = 0, r = 0; std::cin >> a >> b;
    if (divide(a, b, q, r)) std::cout << "Quotient: " << q << "\nRemainder: " << r << '\n';
    else std::cout << "Cannot divide by zero\n";
}

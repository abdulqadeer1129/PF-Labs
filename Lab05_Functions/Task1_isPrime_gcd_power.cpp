#include <cassert>
#include <iostream>
bool isPrime(int n) {
    if (n < 2) return false;
    for (int d = 2; d * d <= n; ++d) if (n % d == 0) return false;
    return true;
}
int gcd(int a, int b) {
    a = a < 0 ? -a : a; b = b < 0 ? -b : b;
    while (b) { int t = a % b; a = b; b = t; }
    return a;
}
long long power(int base, unsigned exp) {
    long long result = 1;
    while (exp--) result *= base;
    return result;
}
int main() {
    assert(isPrime(7) && !isPrime(9));
    assert(gcd(24, 18) == 6);
    assert(power(2, 5) == 32);
    std::cout << "All assertions passed\n";
}

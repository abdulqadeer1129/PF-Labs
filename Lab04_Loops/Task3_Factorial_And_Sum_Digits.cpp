#include <iostream>
int main() {
    int n; std::cin >> n;
    if (n < 0 || n > 20) { std::cout << "Enter 0 to 20\n"; return 1; }
    unsigned long long fact = 1;
    for (int i = 2; i <= n; ++i) fact *= i;
    int x = n, sum = 0;
    do { sum += x % 10; x /= 10; } while (x > 0);
    std::cout << "Factorial: " << fact << "\nSum of digits: " << sum << '\n';
}

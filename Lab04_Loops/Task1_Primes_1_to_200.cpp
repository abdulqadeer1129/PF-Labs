#include <iostream>
int main() {
    for (int n = 2; n <= 200; ++n) {
        bool prime = true;
        for (int d = 2; d * d <= n; ++d) if (n % d == 0) { prime = false; break; }
        if (prime) std::cout << n << ' ';
    }
    std::cout << '\n';
}

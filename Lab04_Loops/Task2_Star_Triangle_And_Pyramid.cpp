#include <iostream>
int main() {
    int n; std::cin >> n;
    if (n < 1) return 1;
    std::cout << "Right triangle:\n";
    for (int i = 1; i <= n; ++i) { for (int j = 1; j <= i; ++j) std::cout << '*'; std::cout << '\n'; }
    std::cout << "Pyramid:\n";
    for (int i = 1; i <= n; ++i) {
        for (int s = 0; s < n - i; ++s) std::cout << ' ';
        for (int k = 0; k < 2 * i - 1; ++k) std::cout << '*';
        std::cout << '\n';
    }
}

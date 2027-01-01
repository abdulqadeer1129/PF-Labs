#include <chrono>
#include <iostream>
long long recursiveFib(int n) { return n < 2 ? n : recursiveFib(n - 1) + recursiveFib(n - 2); }
long long iterativeFib(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; ++i) { long long t = a + b; a = b; b = t; }
    return a;
}
int main() {
    int n; std::cin >> n; if (n < 0 || n > 40) return 1;
    auto start = std::chrono::steady_clock::now(); auto r = recursiveFib(n);
    auto mid = std::chrono::steady_clock::now(); auto it = iterativeFib(n);
    auto end = std::chrono::steady_clock::now();
    std::cout << "Recursive: " << r << " time(us): " << std::chrono::duration_cast<std::chrono::microseconds>(mid-start).count()
              << "\nIterative: " << it << " time(us): " << std::chrono::duration_cast<std::chrono::microseconds>(end-mid).count() << '\n';
}

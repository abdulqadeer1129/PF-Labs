#include <iostream>
#include <vector>
int main() {
    int n; std::cin >> n; if (n < 0) return 1;
    std::vector<int> a(n); for (int& x : a) std::cin >> x;
    int swaps = 0;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j + 1 < n - i; ++j)
            if (a[j] > a[j + 1]) { std::swap(a[j], a[j + 1]); ++swaps; }
    for (int x : a) std::cout << x << ' ';
    std::cout << "\nSwaps: " << swaps << '\n';
}

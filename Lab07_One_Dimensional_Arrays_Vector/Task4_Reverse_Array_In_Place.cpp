#include <iostream>
#include <vector>
#include <algorithm>
int main() {
    int n; std::cin >> n; if (n < 0) return 1;
    std::vector<int> a(n); for (int& x : a) std::cin >> x;
    for (int left = 0, right = n - 1; left < right; ++left, --right)
        std::swap(a[left], a[right]);
    for (int x : a) std::cout << x << ' ';
    std::cout << '\n';
}

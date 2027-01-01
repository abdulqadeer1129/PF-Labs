#include <iostream>
#include <vector>
int linearSearch(const std::vector<int>& a, int key) {
    for (int i = 0; i < static_cast<int>(a.size()); ++i) if (a[i] == key) return i;
    return -1;
}
int main() {
    int n, key; std::cin >> n; if (n < 0) return 1;
    std::vector<int> a(n); for (int& x : a) std::cin >> x;
    std::cin >> key; std::cout << linearSearch(a, key) << '\n';
}

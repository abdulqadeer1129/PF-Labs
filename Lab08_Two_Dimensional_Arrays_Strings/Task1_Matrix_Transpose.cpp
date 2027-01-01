#include <iostream>
#include <vector>
int main() {
    int r, c; std::cin >> r >> c; if (r <= 0 || c <= 0) return 1;
    std::vector<std::vector<int>> a(r, std::vector<int>(c));
    for (auto& row : a) for (int& x : row) std::cin >> x;
    for (int j = 0; j < c; ++j) { for (int i = 0; i < r; ++i) std::cout << a[i][j] << ' '; std::cout << '\n'; }
}

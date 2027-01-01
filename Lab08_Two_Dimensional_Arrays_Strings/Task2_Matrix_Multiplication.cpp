#include <iostream>
#include <vector>
int main() {
    int r1, c1, r2, c2; std::cin >> r1 >> c1;
    if (r1 <= 0 || c1 <= 0) return 1;
    std::vector<std::vector<long long>> a(r1, std::vector<long long>(c1));
    for (auto& row : a) for (auto& x : row) std::cin >> x;
    std::cin >> r2 >> c2;
    if (r2 <= 0 || c2 <= 0 || c1 != r2) { std::cout << "Incompatible dimensions\n"; return 1; }
    std::vector<std::vector<long long>> b(r2, std::vector<long long>(c2)), out(r1, std::vector<long long>(c2));
    for (auto& row : b) for (auto& x : row) std::cin >> x;
    for (int i=0;i<r1;++i) for (int j=0;j<c2;++j)
        for (int k=0;k<c1;++k) out[i][j] += a[i][k] * b[k][j];
    for (auto& row : out) { for (auto x : row) std::cout << x << ' '; std::cout << '\n'; }
}

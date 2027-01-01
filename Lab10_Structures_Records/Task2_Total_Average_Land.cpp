#include <iostream>
#include <vector>
struct Farmer { std::string name; double acres; };
int main() {
    int n; std::cin >> n; if (n <= 0) return 1;
    std::vector<Farmer> f(n); double total = 0;
    for (auto& x:f) { std::cin >> x.name >> x.acres; total += x.acres; }
    std::cout << "Total acres: " << total << "\nAverage acres: " << total/n << '\n';
}

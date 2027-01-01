#include <iostream>
#include <string>
#include <vector>
struct Date { int day, month, year; };
struct Farmer { int id; std::string name; Date registered; };
int main() {
    int n; std::cin >> n; std::vector<Farmer> f(n);
    for (auto& x:f) std::cin >> x.id >> x.name >> x.registered.day >> x.registered.month >> x.registered.year;
    for (const auto& x:f) if (x.registered.year == 2026)
        std::cout << x.id << ' ' << x.name << " registered in 2026\n";
}

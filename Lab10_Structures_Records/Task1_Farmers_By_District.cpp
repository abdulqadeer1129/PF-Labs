#include <iostream>
#include <string>
#include <vector>
struct Farmer { int id; std::string name, district; double acres; };
int main() {
    int n; std::cin >> n; std::vector<Farmer> f(n);
    for (auto& x:f) std::cin >> x.id >> x.name >> x.district >> x.acres;
    std::string wanted; std::cin >> wanted;
    for (const auto& x:f) if (x.district == wanted) std::cout << x.id << ' ' << x.name << ' ' << x.acres << '\n';
}

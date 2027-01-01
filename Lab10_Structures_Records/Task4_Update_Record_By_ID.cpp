#include <iostream>
#include <string>
#include <vector>
struct Farmer { int id; std::string name; double acres; };
int main() {
    int n; std::cin >> n; std::vector<Farmer> f(n);
    for (auto& x:f) std::cin >> x.id >> x.name >> x.acres;
    int id; double updated; std::cin >> id >> updated; bool found = false;
    for (auto& x:f) if (x.id == id) { x.acres = updated; found = true; }
    if (!found) std::cout << "ID not found\n";
    else for (const auto& x:f) std::cout << x.id << ' ' << x.name << ' ' << x.acres << '\n';
}

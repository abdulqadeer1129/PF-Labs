#include <iostream>
#include <vector>
int main() {
    int n; std::cin >> n; if (n <= 0) return 1;
    std::vector<double> marks(n); double sum = 0;
    for (double& x : marks) { std::cin >> x; sum += x; }
    double avg = sum / n; std::cout << "Average: " << avg << "\nAbove average: ";
    for (double x : marks) if (x > avg) std::cout << x << ' ';
    std::cout << '\n';
}

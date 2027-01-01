#include <iostream>
int main() {
    long long total;
    std::cout << "Seconds: ";
    if (!(std::cin >> total) || total < 0) return 1;
    std::cout << "Hours: " << total / 3600
              << "\nMinutes: " << (total % 3600) / 60
              << "\nSeconds: " << total % 60 << '\n';
}

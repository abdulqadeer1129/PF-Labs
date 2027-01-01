#include <iostream>
#include <iomanip>
int main() {
    double c;
    std::cout << "Celsius: ";
    if (!(std::cin >> c)) return 1;
    std::cout << std::fixed << std::setprecision(2)
              << "Fahrenheit: " << c * 9.0 / 5.0 + 32
              << "\nKelvin: " << c + 273.15 << '\n';
}

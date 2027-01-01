#include <iostream>
int main() {
    constexpr double kanal = 505.857;
    double length, width;
    std::cout << "Length and width (metres): ";
    if (!(std::cin >> length >> width) || length < 0 || width < 0) return 1;
    double area = length * width;
    std::cout << "Area: " << area << " m2\nKanals: " << area / kanal << '\n';
}

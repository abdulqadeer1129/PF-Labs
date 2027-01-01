#include <iostream>
constexpr double PI = 3.141592653589793;
double area(double radius) { return PI * radius * radius; }
double area(double length, double width) { return length * width; }
double area(double base, double height, char) { return 0.5 * base * height; }
int main() {
    std::cout << "Circle: " << area(3.0)
              << "\nRectangle: " << area(4.0, 5.0)
              << "\nTriangle: " << area(4.0, 6.0, 't') << '\n';
}

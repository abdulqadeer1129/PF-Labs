#include <iostream>
#include <limits>
int main() {
    std::cout << "INT_MAX = " << std::numeric_limits<int>::max() << '\n';
    std::cout << "Adding 1 to INT_MAX using signed int is undefined behaviour in C++.\n";
    std::cout << "Do not perform the overflowing addition; use a wider type or check limits.\n";
}

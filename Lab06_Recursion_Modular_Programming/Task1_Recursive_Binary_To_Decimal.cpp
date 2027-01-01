#include <iostream>
int binaryToDecimal(unsigned long long binary) {
    if (binary == 0) return 0;
    return static_cast<int>(binary % 10) + 2 * binaryToDecimal(binary / 10);
}
int main() {
    unsigned long long b; std::cin >> b;
    unsigned long long copy = b;
    while (copy) { if (copy % 10 > 1) { std::cout << "Invalid binary number\n"; return 1; } copy /= 10; }
    std::cout << binaryToDecimal(b) << '\n';
}

#include <iostream>
int main() {
    int* p = new int(42);
    std::cout << "Value: " << *p << '\n';
    delete p;
    p = nullptr; // prevents accidental use of the invalid address
    if (p == nullptr) std::cout << "Pointer reset to nullptr; do not dereference after delete.\n";
}

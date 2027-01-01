#include <iostream>
int value = 100; // global variable
int main() {
    int value = 25; // local variable shadows global variable
    std::cout << "Local value: " << value << "\nGlobal value: " << ::value << '\n';
}

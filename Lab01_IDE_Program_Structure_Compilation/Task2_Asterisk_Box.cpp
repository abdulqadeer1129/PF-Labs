#include <iostream>
int main() {
    for (int row = 0; row < 5; ++row) {
        for (int col = 0; col < 10; ++col) std::cout << '*';
        std::cout << '\n';
    }
}

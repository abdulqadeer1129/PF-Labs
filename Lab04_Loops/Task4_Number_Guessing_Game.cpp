#include <iostream>
int main() {
    constexpr int secret = 37;
    for (int attempt = 1; attempt <= 7; ++attempt) {
        int guess; std::cout << "Attempt " << attempt << "/7: ";
        if (!(std::cin >> guess)) return 1;
        if (guess == secret) { std::cout << "Correct!\n"; return 0; }
        std::cout << (guess < secret ? "Too low\n" : "Too high\n");
    }
    std::cout << "Attempts finished. The number was " << secret << ".\n";
}

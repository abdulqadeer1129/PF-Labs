#include <array>
#include <cctype>
#include <iostream>
#include <string>
int main() {
    std::string text; std::getline(std::cin, text);
    std::array<int, 26> count{};
    for (unsigned char ch : text) if (std::isalpha(ch)) ++count[std::tolower(ch) - 'a'];
    for (int i = 0; i < 26; ++i) if (count[i]) std::cout << char('a' + i) << ": " << count[i] << '\n';
}

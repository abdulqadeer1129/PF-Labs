#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
int main() {
    std::string s, clean; std::getline(std::cin, s);
    for (unsigned char ch : s) if (!std::isspace(ch)) clean += static_cast<char>(std::tolower(ch));
    std::string rev = clean; std::reverse(rev.begin(), rev.end());
    std::cout << (clean == rev ? "Palindrome\n" : "Not palindrome\n");
}

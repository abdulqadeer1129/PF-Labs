#include <cctype>
#include <fstream>
#include <iostream>
int main() {
    std::ifstream in("source.txt"); std::ofstream out("uppercase_copy.txt");
    if (!in || !out) { std::cerr << "Cannot open source or destination file\n"; return 1; }
    char ch; while (in.get(ch)) out.put(static_cast<char>(std::toupper(static_cast<unsigned char>(ch))));
    std::cout << "Copied as uppercase.\n";
}

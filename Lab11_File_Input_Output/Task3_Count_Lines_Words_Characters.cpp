#include <cctype>
#include <fstream>
#include <iostream>
#include <string>
int main() {
    std::ifstream in("input.txt"); if (!in) { std::cerr << "Cannot open input.txt\n"; return 1; }
    long long lines=0, words=0, chars=0; std::string line;
    while (std::getline(in,line)) {
        ++lines; chars += line.size() + 1;
        bool inside=false;
        for (unsigned char ch:line) {
            if (std::isspace(ch)) inside=false;
            else if (!inside) { ++words; inside=true; }
        }
    }
    std::cout << "Lines: " << lines << "\nWords: " << words << "\nCharacters (including line breaks): " << chars << '\n';
}

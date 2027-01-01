// This program runs and prints examples of common compiler diagnostics.
// To observe an actual syntax error, remove the semicolon after the first cout.
#include <iostream>
int main() {
    std::cout << "Example 1: missing semicolon causes a syntax error.\n";
    std::cout << "Example 2: using an undeclared variable causes a name error.\n";
    std::cout << "Example 3: assigning text to an int causes a type error.\n";
    std::cout << "Fix each issue and recompile.\n";
}

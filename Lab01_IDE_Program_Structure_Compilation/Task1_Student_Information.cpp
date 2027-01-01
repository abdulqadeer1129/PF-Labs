#include <iostream>
#include <string>
int main() {
    std::string name, roll, program;
    std::cout << "Name: "; std::getline(std::cin, name);
    std::cout << "Roll number: "; std::getline(std::cin, roll);
    std::cout << "Program: "; std::getline(std::cin, program);
    std::cout << "\nName: " << name << "\nRoll: " << roll << "\nProgram: " << program << '\n';
}

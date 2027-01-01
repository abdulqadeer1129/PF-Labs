#include <iostream>
int main() {
    double a, b; char op;
    std::cout << "Enter: number operator number: ";
    if (!(std::cin >> a >> op >> b)) return 1;
    switch (op) {
        case '+': std::cout << a + b; break;
        case '-': std::cout << a - b; break;
        case '*': std::cout << a * b; break;
        case '/': if (b == 0) std::cout << "Division by zero"; else std::cout << a / b; break;
        default: std::cout << "Invalid operator";
    }
    std::cout << '\n';
}

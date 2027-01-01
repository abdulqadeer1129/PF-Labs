#include <iostream>
long long moves = 0;
void hanoi(int n, char from, char aux, char to) {
    if (n == 0) return;
    hanoi(n - 1, from, to, aux);
    std::cout << "Move disk " << n << " from " << from << " to " << to << '\n'; ++moves;
    hanoi(n - 1, aux, from, to);
}
int main() {
    int n; std::cin >> n;
    if (n < 1 || n > 15) return 1;
    hanoi(n, 'A', 'B', 'C');
    std::cout << "Total moves: " << moves << '\n';
}

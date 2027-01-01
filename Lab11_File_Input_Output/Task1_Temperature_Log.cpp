#include <chrono>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <iostream>
int main() {
    double temp; std::cout << "Temperature: "; if (!(std::cin >> temp)) return 1;
    std::ofstream out("temperature_log.txt", std::ios::app);
    if (!out) { std::cerr << "Cannot open log file\n"; return 1; }
    auto now = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
    out << std::put_time(std::localtime(&now), "%Y-%m-%d %H:%M:%S") << ',' << temp << '\n';
    std::cout << "Reading appended.\n";
}

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
int main() {
    std::ifstream in("marks.csv"); std::ofstream out("grades_report.txt");
    if (!in || !out) { std::cerr << "Could not open marks.csv or report file\n"; return 1; }
    std::string line; std::getline(in, line); // optional header
    out << "Student,Marks,Grade\n";
    while (std::getline(in, line)) {
        std::stringstream ss(line); std::string name, markText;
        if (!std::getline(ss,name,',') || !std::getline(ss,markText)) continue;
        try {
            int m = std::stoi(markText); if (m < 0 || m > 100) continue;
            char grade = m >= 80 ? 'A' : m >= 70 ? 'B' : m >= 60 ? 'C' : m >= 50 ? 'D' : 'F';
            out << name << ',' << m << ',' << grade << '\n';
        } catch (...) { std::cerr << "Skipping malformed row\n"; }
    }
}

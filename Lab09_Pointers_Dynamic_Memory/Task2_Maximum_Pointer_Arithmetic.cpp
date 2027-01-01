#include <iostream>
int main() {
    int n; std::cin >> n; if (n <= 0) return 1;
    int* a = new int[n];
    for (int i=0;i<n;++i) std::cin >> *(a+i);
    int maximum = *a;
    for (int* p=a+1; p<a+n; ++p) if (*p > maximum) maximum = *p;
    std::cout << "Maximum: " << maximum << '\n';
    delete[] a;
}

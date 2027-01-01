#include <iostream>
int main() {
    int rows, cols; std::cin >> rows >> cols;
    if (rows <= 0 || cols <= 0) return 1;
    int** a = new int*[rows];
    for (int i=0;i<rows;++i) a[i] = new int[cols];
    for (int i=0;i<rows;++i) for (int j=0;j<cols;++j) { a[i][j] = i+j; std::cout << a[i][j] << ' '; }
    for (int i=0;i<rows;++i) delete[] a[i];
    delete[] a; std::cout << '\n';
}

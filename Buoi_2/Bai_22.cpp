#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Một góc tính bằng radian
    // Output: Sin, cos và tan của góc
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo góc
    double goc;

    // B2: Nhập góc theo radian
    cout << "Nhap goc (radian): ";
    cin >> goc;

    // B3: Tính bằng hàm thư viện và in bốn chữ số thập phân
    cout << setprecision(4) << "Sin: " << sin(goc);
    cout << "\nCos: " << cos(goc) << "\nTan: " << tan(goc);

    cout << endl;
    return 0;
}

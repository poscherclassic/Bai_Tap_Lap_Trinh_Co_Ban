#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Nhiệt độ Celsius
    // Output: Nhiệt độ Fahrenheit
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo nhiệt độ C và F
    double c, f;

    // B2: Nhập nhiệt độ C
    cout << "Nhap do C: ";
    cin >> c;

    // B3: Đổi theo công thức F = 9C/5 + 32
    f = 9.0 * c / 5 + 32;

    // B4: In nhiệt độ F
    cout << "Fahrenheit: " << f;

    cout << endl;
    return 0;
}

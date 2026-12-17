#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số vé các hạng A, B, C
    // Output: Tổng doanh thu bán vé
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo số vé và doanh thu
    int a, b, c;
    double tong;

    // B2: Nhập số vé từng hạng
    cout << "Nhap so ve hang A, B, C: ";
    cin >> a >> b >> c;

    // B3: Tính doanh thu theo giá từng hạng
    tong = a * 15.0 + b * 12.0 + c * 9.0;

    // B4: In doanh thu với hai chữ số thập phân
    cout << "Doanh thu: $" << tong;

    cout << endl;
    return 0;
}

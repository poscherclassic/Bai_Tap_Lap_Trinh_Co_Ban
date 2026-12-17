#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Sáu khoản chi phí ô tô hàng tháng
    // Output: Tổng chi phí hàng tháng và hàng năm
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo khoản chi và tổng chi
    double chiPhi, tong = 0;

    // B2: Nhập và cộng 6 khoản chi
    cout << "Nhap 6 chi phi: vay, bao hiem, xang, dau, lop, bao duong: ";
    for (int i = 0; i < 6; i++) {
        cin >> chiPhi;
        tong += chiPhi;
    }

    // B3: In tổng tháng và tổng năm bằng 12 lần tổng tháng
    cout << "Chi phi thang: " << tong << "\nChi phi nam: " << tong * 12;

    cout << endl;
    return 0;
}

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số nam và số nữ trong lớp
    // Output: Tỉ lệ phần trăm nam và nữ
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo số lượng và tổng
    int nam, nu, tong;

    // B2: Nhập số nam và số nữ
    cout << "Nhap so nam va so nu: ";
    cin >> nam >> nu;

    // B3: Kiểm tra và tính tổng số học sinh
    tong = nam + nu;
    if (nam < 0 || nu < 0 || tong <= 0) { cout << "Du lieu khong hop le!"; return 1; }

    // B4: Tính và in tỉ lệ phần trăm
    cout << "Nam: " << 100.0 * nam / tong << "%\n";
    cout << "Nu: " << 100.0 * nu / tong << "%";

    cout << endl;
    return 0;
}

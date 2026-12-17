#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số bánh muốn làm
    // Output: Số cốc đường, bơ và bột cần dùng
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo số bánh và tỉ lệ
    int soBanh;
    double tiLe;

    // B2: Nhập số bánh cần làm
    cout << "Nhap so banh: ";
    cin >> soBanh;

    // B3: Tính tỉ lệ so với công thức 48 bánh
    if (soBanh < 0) { cout << "Du lieu khong hop le!"; return 1; }
    tiLe = soBanh / 48.0;

    // B4: In lượng nguyên liệu cần dùng
    cout << "Duong: " << 1.5 * tiLe << " coc\n";
    cout << "Bo: " << tiLe << " coc\n";
    cout << "Bot: " << 2.75 * tiLe << " coc";

    cout << endl;
    return 0;
}

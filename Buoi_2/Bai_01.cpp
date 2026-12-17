#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số gallon xăng và số dặm đi được
    // Output: Số dặm đi được trên một gallon
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo các biến
    double gallon, dam, ketQua;

    // B2: Nhập số gallon và số dặm
    cout << "Nhap so gallon va so dam: ";
    cin >> gallon >> dam;

    // B3: Kiểm tra dữ liệu và tính số dặm trên mỗi gallon
    if (gallon <= 0 || dam < 0) { cout << "Du lieu khong hop le!"; return 1; }
    ketQua = dam / gallon;

    // B4: In kết quả
    cout << "So dam/gallon: " << ketQua;

    cout << endl;
    return 0;
}

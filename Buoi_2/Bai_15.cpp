#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Giá trị thực của bất động sản
    // Output: Giá trị đánh giá và thuế bất động sản
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo các biến
    double giaTri, danhGia, thue;

    // B2: Nhập giá trị thực
    cout << "Nhap gia tri thuc: ";
    cin >> giaTri;

    // B3: Tính giá trị đánh giá 60% và thuế 0,75 USD mỗi 100 USD
    danhGia = giaTri * 0.6;
    thue = danhGia * 0.75 / 100;

    // B4: In kết quả
    cout << "Gia tri danh gia: $" << danhGia << "\nThue: $" << thue;

    cout << endl;
    return 0;
}

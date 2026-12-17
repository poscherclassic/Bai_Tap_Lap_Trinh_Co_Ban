#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Giá trị thực và mức thuế trên mỗi 100 USD
    // Output: Thuế năm và số tiền phải trả mỗi quý
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo giá trị, thuế suất và các kết quả
    double giaTri, thueSuat, chiuThue, thueNam;

    // B2: Nhập giá trị thực và mức thuế
    cout << "Nhap gia tri thuc va thue tren moi 100 USD: ";
    cin >> giaTri >> thueSuat;

    // B3: Tính giá trị đánh giá sau miễn 5.000 USD và thuế năm
    chiuThue = max(0.0, giaTri * 0.6 - 5000);
    thueNam = chiuThue * thueSuat / 100;

    // B4: In số thuế năm và một phần tư mỗi quý
    cout << "Gia tri chiu thue: $" << chiuThue;
    cout << "\nThue nam: $" << thueNam << "\nMoi quy: $" << thueNam / 4;

    cout << endl;
    return 0;
}

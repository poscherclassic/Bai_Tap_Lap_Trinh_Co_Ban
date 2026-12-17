#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số tiền USD
    // Output: Số tiền yen và euro theo tỷ giá mẫu
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo tỷ giá mẫu trong đề và số USD
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double usd;

    // B2: Nhập số USD
    cout << "Nhap so USD: ";
    cin >> usd;

    // B3: Nhân với tỷ giá và in kết quả
    cout << "Yen: " << usd * YEN_PER_DOLLAR;
    cout << "\nEuro: " << usd * EUROS_PER_DOLLAR;

    cout << endl;
    return 0;
}

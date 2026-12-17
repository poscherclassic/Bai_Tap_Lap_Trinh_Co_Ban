#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Khoản vay, lãi suất năm (%) và số kỳ trả
    // Output: Tiền trả mỗi tháng, tổng trả và tổng lãi
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo khoản vay, lãi suất và số kỳ
    double khoanVay, laiNam, laiThang, traThang;
    int soKy;

    // B2: Nhập thông tin khoản vay
    cout << "Nhap khoan vay, lai suat nam (%) va so ky: ";
    cin >> khoanVay >> laiNam >> soKy;

    // B3: Đổi sang lãi suất tháng và tính tiền trả mỗi kỳ
    if (soKy <= 0 || laiNam < 0) { cout << "Du lieu khong hop le!"; return 1; }
    laiThang = laiNam / 1200;
    if (laiThang == 0) traThang = khoanVay / soKy;
    else traThang = khoanVay * laiThang / (1 - pow(1 + laiThang, -soKy));

    // B4: In số tiền thanh toán và tiền lãi
    cout << "Moi thang: $" << traThang << "\nTong tra: $" << traThang * soKy;
    cout << "\nTong lai: $" << traThang * soKy - khoanVay;

    cout << endl;
    return 0;
}

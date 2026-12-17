#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Tiền gốc, lãi suất năm (%) và số lần ghép lãi
    // Output: Tiền lãi và số dư sau một năm
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo tiền gốc, lãi suất, số lần ghép lãi
    double goc, laiSuat, soDu;
    int soLan;

    // B2: Nhập dữ liệu
    cout << "Nhap tien goc, lai suat nam (%) va so lan ghep lai: ";
    cin >> goc >> laiSuat >> soLan;

    // B3: Tính số dư theo công thức lãi kép
    if (soLan <= 0) { cout << "Du lieu khong hop le!"; return 1; }
    soDu = goc * pow(1 + laiSuat / 100 / soLan, soLan);

    // B4: In tiền gốc, lãi và số dư
    cout << "Tien goc: $" << goc << "\nLai: $" << soDu - goc;
    cout << "\nSo du: $" << soDu;

    cout << endl;
    return 0;
}

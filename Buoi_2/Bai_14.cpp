#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Tháng, năm và tổng tiền thu gồm thuế
    // Output: Doanh thu, thuế bang, thuế quận và tổng thuế
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo tháng, năm, tổng thu và doanh thu
    string thang;
    int nam;
    double tongThu, doanhThu;

    // B2: Nhập tháng, năm và tổng thu
    cout << "Nhap thang, nam, tong thu: ";
    cin >> thang >> nam >> tongThu;

    // B3: Tính doanh thu chưa thuế với tổng thuế suất 6%
    doanhThu = tongThu / 1.06;

    // B4: Tính và in các khoản thuế
    cout << thang << "/" << nam << "\nDoanh thu: $" << doanhThu;
    cout << "\nThue bang: $" << doanhThu * 0.04;
    cout << "\nThue quan: $" << doanhThu * 0.02;
    cout << "\nTong thue: $" << tongThu - doanhThu;

    cout << endl;
    return 0;
}

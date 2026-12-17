#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Chiều dài hàng, khoảng trống mỗi đầu và khoảng cách cây
    // Output: Số cây nho có thể trồng
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo các kích thước và số cây
    double chieuDai, dauHang, khoangCach, soCay;

    // B2: Nhập các kích thước theo feet
    cout << "Nhap chieu dai hang, khoang trong moi dau, khoang cach cay: ";
    cin >> chieuDai >> dauHang >> khoangCach;

    // B3: Tính số cây theo công thức, lấy phần nguyên
    if (dauHang < 0 || khoangCach <= 0 || chieuDai < 2 * dauHang) {
        cout << "Du lieu khong hop le!";
        return 1;
    }
    soCay = floor((chieuDai - 2 * dauHang) / khoangCach);

    // B4: In số cây
    cout << "So cay nho: " << soCay;

    cout << endl;
    return 0;
}

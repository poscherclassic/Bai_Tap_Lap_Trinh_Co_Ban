#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Đường kính pizza tính bằng inch
    // Output: Số miếng pizza theo diện tích
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo hằng số pi và các biến
    const double PI = acos(-1.0);
    double duongKinh, dienTich, soMieng;

    // B2: Nhập đường kính pizza
    cout << "Nhap duong kinh pizza: ";
    cin >> duongKinh;

    // B3: Tính diện tích và số miếng, mỗi miếng 14,125 inch vuông
    if (duongKinh <= 0) { cout << "Du lieu khong hop le!"; return 1; }
    dienTich = PI * duongKinh * duongKinh / 4;
    soMieng = dienTich / 14.125;

    // B4: In kết quả với một chữ số thập phân
    cout << setprecision(1) << "So mieng: " << soMieng;

    cout << endl;
    return 0;
}

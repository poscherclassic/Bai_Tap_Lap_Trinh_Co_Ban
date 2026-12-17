#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số người dự tiệc và đường kính pizza
    // Output: Số pizza cần mua
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo hằng số pi và các biến
    const double PI = acos(-1.0);
    int soNguoi;
    double duongKinh, miengMoiPizza, soPizza;

    // B2: Nhập số người và đường kính pizza
    cout << "Nhap so nguoi va duong kinh pizza: ";
    cin >> soNguoi >> duongKinh;

    // B3: Tính số miếng mỗi pizza và làm tròn lên số pizza cần mua
    if (soNguoi < 0 || duongKinh <= 0) { cout << "Du lieu khong hop le!"; return 1; }
    miengMoiPizza = PI * duongKinh * duongKinh / 4 / 14.125;
    soPizza = ceil(soNguoi * 4 / miengMoiPizza);

    // B4: In số pizza
    cout << "So pizza can mua: " << soPizza;

    cout << endl;
    return 0;
}

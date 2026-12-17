#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Số bánh đã ăn
    // Output: Tổng calories đã tiêu thụ
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo số bánh và calories
    double soBanh, calories;

    // B2: Nhập số bánh đã ăn
    cout << "Nhap so banh da an: ";
    cin >> soBanh;

    // B3: Tính calories: mỗi bánh có 300 / 3 = 100 calories
    calories = soBanh * 100;

    // B4: In kết quả
    cout << "Calories: " << calories;

    cout << endl;
    return 0;
}

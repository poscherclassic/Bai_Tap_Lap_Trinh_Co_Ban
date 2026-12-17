#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Trọng lượng pallet rỗng và pallet có hàng
    // Output: Số vật dụng trên pallet
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo các trọng lượng và số vật dụng
    double pallet, coHang, soVat;

    // B2: Nhập trọng lượng pallet
    cout << "Nhap trong luong pallet rong va pallet co hang: ";
    cin >> pallet >> coHang;

    // B3: Tính số vật dụng, mỗi vật nặng 12,5 pound
    if (pallet < 0 || coHang < pallet) { cout << "Du lieu khong hop le!"; return 1; }
    soVat = (coHang - pallet) / 12.5;

    // B4: In số vật dụng
    cout << "So vat dung: " << soVat;

    cout << endl;
    return 0;
}

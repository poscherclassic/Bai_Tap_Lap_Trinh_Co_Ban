#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Tên và lượng mưa của ba tháng
    // Output: Lượng mưa trung bình của ba tháng
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo tên tháng và lượng mưa
    string thang1, thang2, thang3;
    double mua1, mua2, mua3, trungBinh;

    // B2: Nhập tên và lượng mưa từng tháng
    cout << "Nhap ten va luong mua cua 3 thang: ";
    cin >> thang1 >> mua1 >> thang2 >> mua2 >> thang3 >> mua3;

    // B3: Tính lượng mưa trung bình
    trungBinh = (mua1 + mua2 + mua3) / 3;

    // B4: In tên các tháng và kết quả
    cout << "Luong mua trung binh cua " << thang1 << ", " << thang2
         << " va " << thang3 << ": " << trungBinh << " inches";

    cout << endl;
    return 0;
}

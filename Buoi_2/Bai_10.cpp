#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Chi phí thay thế tòa nhà
    // Output: Số tiền bảo hiểm tối thiểu
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo chi phí và tiền bảo hiểm
    double chiPhi, baoHiem;

    // B2: Nhập chi phí thay thế
    cout << "Nhap chi phi thay the: ";
    cin >> chiPhi;

    // B3: Tính mức bảo hiểm bằng 80% chi phí
    baoHiem = chiPhi * 0.8;

    // B4: In số tiền bảo hiểm
    cout << "Bao hiem toi thieu: $" << baoHiem;

    cout << endl;
    return 0;
}

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Tên phim, số vé người lớn và trẻ em
    // Output: Doanh thu và phần tiền của rạp, nhà phân phối
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo tên phim, số vé và doanh thu
    string tenPhim;
    int veLon, veTre;
    double doanhThu;

    // B2: Nhập tên phim và số vé
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon va tre em: ";
    cin >> veLon >> veTre;

    // B3: Tính tổng tiền bán vé
    doanhThu = veLon * 10.0 + veTre * 6.0;

    // B4: In doanh thu và chia theo tỉ lệ 20%, 80%
    cout << "Phim: " << tenPhim << "\nDoanh thu: $" << doanhThu;
    cout << "\nRap: $" << doanhThu * 0.2;
    cout << "\nNha phan phoi: $" << doanhThu * 0.8;

    cout << endl;
    return 0;
}

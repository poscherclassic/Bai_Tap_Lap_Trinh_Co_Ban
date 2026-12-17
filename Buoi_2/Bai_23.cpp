#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Dữ liệu giao dịch cổ phiếu đã cho trong đề
    // Output: Tiền mua, tiền bán, hoa hồng và lợi nhuận
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo số cổ phiếu, giá và tỉ lệ hoa hồng
    const int soCoPhieu = 1000;
    const double giaMua = 45.50, giaBan = 56.90, tiLe = 0.02;
    double tienMua, tienBan, phiMua, phiBan, loiNhuan;

    // B2: Tính tiền mua, tiền bán và hai khoản hoa hồng
    tienMua = soCoPhieu * giaMua;
    tienBan = soCoPhieu * giaBan;
    phiMua = tienMua * tiLe;
    phiBan = tienBan * tiLe;

    // B3: Tính lợi nhuận sau khi trừ tiền mua và hoa hồng
    loiNhuan = tienBan - tienMua - phiMua - phiBan;

    // B4: In các khoản tiền
    cout << "Tien mua: $" << tienMua << "\nHoa hong mua: $" << phiMua;
    cout << "\nTien ban: $" << tienBan << "\nHoa hong ban: $" << phiBan;
    cout << "\nLoi nhuan: $" << loiNhuan;

    cout << endl;
    return 0;
}

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Tên, tuổi, thành phố, trường, ngành, loài vật và tên thú cưng
    // Output: Câu chuyện có các thông tin đã nhập
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khai báo các chuỗi thông tin
    string ten, tuoi, thanhPho, truong, nganh, loaiVat, tenThu;

    // B2: Nhập từng thông tin trên một dòng
    cout << "Nhap ten, tuoi, thanh pho, truong, nganh, loai vat, ten thu (moi dong mot muc):\n";
    getline(cin, ten);
    getline(cin, tuoi);
    getline(cin, thanhPho);
    getline(cin, truong);
    getline(cin, nganh);
    getline(cin, loaiVat);
    getline(cin, tenThu);

    // B3: Ghép thông tin và in câu chuyện
    cout << ten << ", " << tuoi << " tuoi, song tai " << thanhPho;
    cout << ", hoc nganh " << nganh << " tai " << truong << ". ";
    cout << ten << " co mot con " << loaiVat << " ten " << tenThu << ".";

    cout << endl;
    return 0;
}

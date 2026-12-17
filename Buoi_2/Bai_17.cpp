#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Input: Nhấn Enter sau khi tự tính
    // Output: Phép cộng ngẫu nhiên và đáp án
    // Process:
    cout << fixed << setprecision(2);

    // B1: Khởi tạo bộ sinh số ngẫu nhiên và tạo hai số
    srand(static_cast<unsigned>(time(nullptr)));
    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;

    // B2: Hiển thị phép cộng và chờ người học nhấn Enter
    cout << "  " << a << "\n+ " << b << "\n-----\nNhan Enter de xem dap an...";
    cin.get();

    // B3: Tính và in đáp án
    cout << "Dap an: " << a + b;

    cout << endl;
    return 0;
}

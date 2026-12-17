#include <iostream>
#include <iomanip>
using namespace std;
int main(){
  //B1. Khai báo biến
  double kt1,kt2,kt3,kt4,kt5,diemTB;
  //B2. Nhập dữ liệu
  cout<<"Nhap diem KT1: ";
  cin>>kt1;
  cout<<"Nhap diem KT2: ";
  cin>>kt2;
  cout<<"Nhap diem KT3: ";
  cin>>kt3;
  cout<<"Nhap diem KT4: ";
  cin>>kt4;
  cout<<"Nhap diem KT5: ";
  cin>>kt5;
  //B3. Tính điểm TB
  diemTB = (kt1 + kt2 + kt3 + kt4 + kt5) / 5;
  //B4. In kết quả ra màn hình
  cout<<fixed<<setprecision(1)<<diemTB;
  return 0;
}
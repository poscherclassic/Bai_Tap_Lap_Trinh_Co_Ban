#include <iostream>
using namespace std;

int main() {
//Input: 43560; 391876;
//output: số mẫu đất  - acres (1 acre =42,560 feet vuông)
//process:
//B1: Khai Báo 3 biến 
    double oneAcre, landArea, acres;
    //B2: Gán giá trị
    oneAcre = 43560;
    landArea = 391876;
    //B3: Tính số mẫu đất
    acres = landArea / oneAcre;
    //B4: In ra kết quả
    cout<<"Acres: "<< acres;
    return 0;
}

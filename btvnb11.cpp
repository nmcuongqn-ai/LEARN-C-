//BTVN 1 — Bộ hàm tính toán hình học (bắt buộc):
//Đề bài: Viết chương trình (file baitap1.cpp) gồm 4 hàm đều có return: tinhDienTichHCN(dai, rong), tinhChuViHCN(dai, rong), 
//tinhDienTichTronVoiBanKinh(r) và tinhChuViTron(r). Dùng hằng số PI = 3.14159. Trong main() gọi cả 4 hàm và in kết quả có 2 chữ số thập phân.
#include <iostream>
#include <iomanip>
using namespace std;

const float PI = 3.14159;

float tinhDienTichHCN(float dai, float rong) {
    return dai * rong;
}

float tinhChuViHCN(float dai, float rong){
    return (dai+rong)*2;
}

float tinhDienTichTronVoiBanKinh(float r){
    return PI * r * r;
}  

float tinhChuViTron(float r){
    return 2 * PI * r;
}
int main(){
    float dai =5.0, rong=4.5, r=2;

    cout << fixed << setprecision(2);
    cout << "Dien tich HCN: " << tinhDienTichHCN(dai, rong) << endl;
    cout << "Chu vi HCN: " << tinhChuViHCN(dai, rong) << endl;
    cout << "Dien tich tron: " << tinhDienTichTronVoiBanKinh(r) << endl;
    cout << "Chu vi tron: " << tinhChuViTron(r) << endl;

    return 0;
}

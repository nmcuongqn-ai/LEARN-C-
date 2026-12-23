//BTVN 3 — Hàm có tham số mặc định (bắt buộc):
//Đề bài: Viết chương trình (file baitap3.cpp) có hàm tinhTienHang(soLuong, donGia, phanTramGiam = 0) 
//trả về số tiền phải trả sau khi trừ phần trăm giảm giá. Gọi thử 3 lần: không giảm giá, giảm 10%, giảm 50%. In kết quả từng lần.
#include <iostream>
using namespace std;
float tinhTienHang(int soLuong, double donGia, double phanTramGiam = 0){
    float tongTien = soLuong * donGia;
    return tongTien * (1-phanTramGiam);
    
    
}
int main(){
    cout<<"Sau giam gia: "<<tinhTienHang(5, 100)<<endl;
    cout<<"Giam 10%: "<<tinhTienHang(5, 1000, 0.1)<<endl;
    cout<<"Giam 50%: "<<tinhTienHang(5, 10000, 0.5)<<endl;
    return 0;
}

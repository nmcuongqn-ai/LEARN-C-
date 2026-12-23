//BTVN 2 — Hàm kiểm tra với giá trị trả về bool (bắt buộc):
//Đề bài: Viết chương trình (file baitap2.cpp) gồm 3 hàm trả về kiểu bool: laSoChan(n), laSoNguyenTo(n) và laNamNhuan(nam). 
//Trong main() nhập 1 số và 1 năm rồi gọi cả 3 hàm, in kết quả dạng “Co” hoặc “Khong”. Gợi ý: hàm trả về bool dùng được thẳng trong câu lệnh if./
#include <iostream>
using namespace std;

bool laSoChan(int n){
    return n % 2 == 0;
}

bool laSoNguyenTo(int n){
    if (n < 2)
    {
        return false;
    }

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }

    return true;
}

bool laNamNhuan(int nam){
    return(nam%400==0 || nam%4==0 && nam%100!=0);
}
int main(){
    int n, nam;
    cin >> n >> nam;

    cout << (laSoChan(n) ? "Co" : "Khong") << endl;
    cout << (laSoNguyenTo(n) ? "Co" : "Khong") << endl;
    cout << (laNamNhuan(nam) ? "Co" : "Khong") << endl;

    return 0;
}

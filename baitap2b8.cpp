//BTVN 2 — Đếm và tính tổng các số chia hết cho 3 (bắt buộc):
//Đề bài: Viết chương trình (file baitap2.cpp) nhập số nguyên dương N. 
//Dùng vòng lặp for duyệt từ 1 đến N, dùng continue để bỏ qua các số không chia hết cho 3, 
//sau đó in ra: số lượng các số chia hết cho 3 và tổng của chúng.
#include <iostream>
using namespace std;
int main(){
int N;
cout<<"Nhap so nguyen duong: ";
cin>>N;
int sum = 0;
if (N>0)
{
    for (int i = 0; i <= N; i++)
    {
        if (i%3!=0) continue;
        {
            sum = sum + i;
        }
        
    } 
    cout<<"Tong cac so chia het cho 3 la: "<<sum<<endl;

    
} else {
    cout<<"So nguyen khong hop le"<<endl;
}

    return 0;
}

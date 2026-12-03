#include <iostream>
using namespace std;
int main(){
    cout<<"Nhap vao 3 canh a, b, c; "<<endl;
    float a,b,c;
    cout<<"Nhap canh a: ";
    cin>>a;
    cout<<"Nhap canh b: ";
    cin>>b;
    cout<<"Nhap canh c: ";
    cin>>c;
    if(a+b>c && a+c>b && b+c>a){
        cout<<"3 canh a,b,c tao thanh 1 tam giac hop le"<<endl;
    }if(a==b && b==c){
        cout<<"Tam giac deu"<<endl;
    } else if(a==b || b==c || a==c){
        cout<<"Tam giac can"<<endl;
    } else if (a!=b && b!=c && a!=c){
        cout<<"Tam giac thuong"<<endl;
    } else {
        cout<<"3 canh a,b,c khong hop le"<<endl;
    }


    return 0;
}

//Đề bài: Viết chương trình (file baitap2.cpp) nhập vào 3 cạnh a, b, c (số thực). 
//Dùng if lồng nhau: đầu tiên kiểm tra 3 cạnh có tạo thành tam giác hợp lệ hay không (tổng 2 cạnh bất kỳ luôn lớn hơn cạnh còn lại); 
//nếu hợp lệ, kiểm tra tiếp là tam giác đều (3 cạnh bằng nhau), cân (2 cạnh bằng nhau) hay thường.
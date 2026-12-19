#include <iostream>
using namespace std;
int main(){
    float n;
    cout<<"Nhap diem cua ban: ";
    cin>>n;

    if (n<0 || n>10)
    {
        cout<<"Diem nhap khong hop le !!!"<<endl;
    } else if (n>=8)
    {
        cout<<"Xep loai: Gioi"<<endl;
    } else if (n>=6.5 && n<8)
    {
        cout<<"Xep loai: Kha"<<endl;
    } else if (n<6.5 && n>=5)
    {
        cout<<"Xep laoi: Trung binh"<<endl;
    } else if (n<5)
    {
        cout<<"Xep loai: Yeu"<<endl;

    
    }


    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"Nhap so thu nhat: ";
    cin>>a;
    int b;
    cout<<"Nhap so thu hai: ";
    cin>>b;
    int phepToan;
    cout<<"Nhap so 1 de cong(+), 2 de tru(-), 3 de nhan(*), 4 de chia(/)"<<endl;
    cout<<"Nhap phep toan (1): ";
    cin>>phepToan;
    switch (phepToan)
    {
    case 1 :
        phepToan = a + b;
        cout<<"Ket qua cua phep cong la: "<<phepToan<<endl;
        break;
    case 2:
        phepToan = a - b;
        cout<<"Ket qua cua phep tru la: "<<phepToan<<endl;
        break;
    case 3:
        phepToan = a * b;
        cout<<"Ket qua cua phep nhan la: "<<phepToan<<endl;
        break;
    case 4:
        if (b != 0) {
            phepToan = a/b;
            cout<<"Ket qua cua phep chia la: "<<phepToan<<endl;
        } else {
            cout << "Khong the chia cho 0";
        }
        break;
    default:
    cout<<"Phep toan khong hop le"<<endl;
        break;
    }
    


    return 0;
}
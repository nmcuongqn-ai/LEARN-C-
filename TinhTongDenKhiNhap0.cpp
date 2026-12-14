#include <iostream>
using namespace std;
int main(){
    int n;
    int sum;
    cout<<"Nhap cac so nguyen duong de cong, nhap 0 de dung"<<endl;
    cout<<"Nhap so";
    cin>>n;

    while (n!=0)
    {
        sum +=n;
        cout<<"Nhap so"<<endl;
        cin>>n;
    }

     cout << "Tong cac so da nhap: " << sum << endl;
    
    return 0;
}

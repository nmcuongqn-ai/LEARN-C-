#include <iostream>
using namespace std;
int main(){
int N;
int giaithua = 1;
cout<<"Nhap so nguyen vao: ";
cin>>N;
if (N >= 0 && N <= 12){
    for (int i = 1; i <= N; i++)
    {
        giaithua = giaithua * i;
    }
    cout<<N<<"!= "<<giaithua<<endl;
} else {
    cout<<"N khong hop le"<<endl;
}
    return 0;
}

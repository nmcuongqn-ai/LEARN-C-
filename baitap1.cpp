#include <iostream>
using namespace std;
int main(){ 
  int nam;
    cout <<"Nhap nam: ";
    cin >> nam;

    if (nam % 4 == 0){
        if (nam % 100 == 0){
            if (nam % 400 == 0) {
                cout <<"Nam " << nam <<" la nam NHUAN"<<endl; 
            } else {
                cout <<"Nam " << nam <<" la nam KHONG NHUAN"<<endl; 
            }
        } else {
            cout <<"Nam " << nam <<" la nam NHUAN"<< endl;
        }        
    } else {
        cout <<"Nam " << nam <<" la nam KHONG NHUAN"<< endl;
    }

    return 0;
}
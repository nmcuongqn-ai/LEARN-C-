#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Nhap n: ";
    cin>>n;

    float maxVal, minVal;
    float sum = 0;

    for (int i = 0; i < n; i++)
    { 
        cout << "Nhap so thu " << i + 1 << ": ";
        float value;
        cin >> value;
        sum += value;

        if (i==0)
        {
            maxVal=value;
            minVal=value;
        } else if (value > maxVal)
        {
            maxVal=value;
            
        } else if (value < minVal)
        {
            minVal=value;
            
        }
        
    }

    cout << "Tong = " << sum << endl;
    float trungBinh=sum/n;
    cout<<"Trung binh: "<<trungBinh<<endl;
    cout<<"So lon nhat: "<<maxVal<<endl;
    cout<<"So be nhat: "<<minVal<<endl;

    return 0;
}
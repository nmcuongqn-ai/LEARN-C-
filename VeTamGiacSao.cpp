#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Nhap so dong: ";
    cin>>n;
    for (int dong = 0; dong <= n; dong++)
    {
        for (int cot = 0; cot <= dong; cot++)
        {
            cout<<"*";
        }
        cout<< endl;
    }
    
    return 0;
}

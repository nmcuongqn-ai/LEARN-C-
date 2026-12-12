#include <iostream>
using namespace std;
int main(){

    for (int n = 2; n <= 9; n++)
    {
        cout<<"______BANG CUU CHUONG "<<n<<"______"<<endl;
        for (int i = 1; i <= 10; i++)
        {
            cout<< n <<"x"<< i <<"="<<(n*i)<<endl;
        }
        
    }
    
    return 0;
}

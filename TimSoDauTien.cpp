#include <iostream>
using namespace std;
int main(){
    //Viết chương trình tìm ra số đầu tiên chia hết cho 7 trong khoảng từ 1 đến 100.
    for (int i = 1; i <= 100; i++)
    {
        if (i%7==0)
        {
            cout<<"Da tim thay so dau tien chia het cho 7 la: "<< i <<endl;
            break;
        }
        
    }
    
    return 0;
}

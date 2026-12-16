//Nhập một dãy số nguyên có N phần tử. Hãy viết chương trình kiểm tra xem dãy số có đối xứng hay không.
//Một dãy số được gọi là đối xứng nếu thứ tự các phần tử khi đọc từ trái sang phải giống với khi đọc từ phải sang trái.
//Input:

//Dòng đầu tiên ghi số nguyên dương N là số phần tử của dãy (1 ≤ N ≤ 100).
//Dòng thứ hai ghi N số nguyên có giá trị tuyệt đối không quá \(10^9\), mỗi số cách nhau một khoảng trắng.
//Output:
//In ra YES nếu dãy số đối xứng, ngược lại in ra NO.
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Nhap n: ";
    cin>>n;

    long long a[100];

    while (n<=1 || n>=100)
    {
        cout<<"Khong hop le, yeu cau thoa mann (1<=N<=100)"<<endl;
        cin>>n;
    }

    for (int i = 0; i < n; i++)
    {
        cout<<"a["<<i+1<<"]=";
        cin>>a[i];
    }

    int trai=0;
    int phai=n-1;
    bool doixung=true;

    while (trai < phai)
    {
        if (trai!=phai)
        {
            doixung=false;
            break;
        }
        trai++;
        phai--;
    }
     
        
    if (doixung=true)
    {
        cout<<"YES"<<endl;
    } else {
        cout<<"NO"<<endl;
    }
    


    


    
    















    return 0;
} 

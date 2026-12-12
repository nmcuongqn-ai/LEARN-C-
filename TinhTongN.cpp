#include <iostream>
using namespace std;
int main()
{
    int N;
    cout << "Nhap mot so nguyen N: ";
    cin >> N;
    int sum = 0;
    for (int i = 1; i <= N; i++)
    {

        sum = sum + i;
    }
    cout << "Tong cac so tu 1 den " << N << " la: " << sum << endl;
    
    return 0;
}

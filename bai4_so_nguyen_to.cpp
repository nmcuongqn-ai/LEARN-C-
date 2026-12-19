#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int count = 0; 

    cout << "Cac so nguyen to tu 2 den " << n << " la: ";

    
    for (int i = 2; i <= n; i++) {
        bool soNguyenTo = true; 

        
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                soNguyenTo = false; 
                break;              
            }
        }

        
        if (soNguyenTo) {
            cout << i << " ";
            count++; 
        }
    }

    cout << endl << "Tong cong co: " << count << " so nguyen to" << endl;

    return 0;
}
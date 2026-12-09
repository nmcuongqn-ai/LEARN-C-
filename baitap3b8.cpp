#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 2; i <= n; i++) {
        if (n % i == 0) {
            if (i < n) {
                cout << i;
            } else {
                cout << "n la so nguyen to";
            }
            break;
        }
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int choice;
    double tongDiem = 0; 
    int soMon = 0;       

    do {
        cout << "===== QUAN LY DIEM =====" << endl;
        cout << "1. Nhap diem mot mon" << endl;
        cout << "2. Xem diem trung binh" << endl;
        cout << "3. Xem tong so mon da nhap" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon chuc nang: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                double diem;
                cout << "Nhap diem mon hoc: ";
                cin >> diem;
                tongDiem =tongDiem + diem;
                soMon++;
                cout << "Da them diem thanh cong!" << endl;
                break;
            }
            case 2: {
                if (soMon == 0) {
                    cout << "Chua co du lieu" << endl;
                } else {
                    double diemTB = tongDiem / soMon;
                    cout << "Diem trung binh: " <<diemTB<<endl;
                }
                break;
            }
            case 3: {
                cout << "Tong so mon da nhap: " << soMon << endl;
                break;
            }
            case 0: {
                cout << "Tam biet!" << endl;
                break;
            }
            default: {
                cout << "Lua chon khong hop le! Vui long chon lai." << endl;
                break;
            }
        }
    } while (choice != 0);

    return 0;
}
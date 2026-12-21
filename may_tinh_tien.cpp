#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    
    cout << fixed << setprecision(0); //in so tien cho dep
    
    int choice;
    const double MOC_GIAM_10 = 2000000;
    const double MOC_GIAM_5 = 1000000;
    const double MOC_GIAM_2 = 500000;

    const double GIAM_CAO = 0.10;
    const double GIAM_TRUNG = 0.05;
    const double GIAM_THAP = 0.02;
    const double VAT = 0.08;

    double tongDoanhThu=0;

    int soHoaDon=0;

    string tenHang;

    double donGia;

    int soLuongHang;

    double thanhTien=0;

    double phanTramGiam=0;
 

    do
    {
        cout<<"========= MAY TINH TIEN ========="<<endl;
        cout << 1 << ". Tao hoa don moi" << endl;
        cout<< 2 <<". Xem bang gia"<<endl;
        cout<< 3 <<". Xem thong ke ca ban hang"<<endl;
        cout<< 0 <<". Thoat"<<endl;
        cout<<"Nhap lua chon: ";
        cin>>choice;

        
        switch (choice)
        {
        case 1:
        {
            int soLuongMatHang;
            cout<<"Nhap so luong mat hang: ";
            cin>>soLuongMatHang;

            if (soLuongMatHang <= 0)
            {
                cout<<"So luong mat hang ban nhap khong hop le !!!"<<endl;
                break;
            }

            double tongTienHang = 0;

            for (int i = 0; i < soLuongMatHang; i++)
            {
                

                cout<<"--- Mat hang "<<i+1<<"---"<<endl;

                cout<<"Ten hang: ";
                getline(cin >> ws, tenHang); //nhap duoc cach

                cout<<"Don gia (nhap so khong nhap chu): ";
                cin>>donGia;

                cout<<"So luong (nhap so khong nhap chu): ";
                cin>>soLuongHang;

                if (donGia <0 || soLuongHang <=0)
                {
                    cout<<"Khong hop le !!!"<<endl;
                    i--;
                } else  {
                
                thanhTien = donGia * soLuongHang;
                tongTienHang = tongTienHang + thanhTien;

                
                cout<<tenHang<<": "<<donGia<<" x "<<soLuongHang<<" = "<<thanhTien<<endl;
                cout<<"------------------------"<<endl;
                cout<<"Tong tien hang: "<<tongTienHang<<endl;
                }

            }

            //xac dinh muc giam
            if (tongTienHang >= MOC_GIAM_10)
            {
                phanTramGiam = GIAM_CAO;
            } else if (tongTienHang >= MOC_GIAM_5)
            {
                phanTramGiam = GIAM_TRUNG;
            } else if (tongTienHang >= MOC_GIAM_2)
            {
                phanTramGiam = GIAM_THAP;
            } else {
                phanTramGiam = 0;
            }
            
            double tienGiam = tongTienHang * phanTramGiam;
            double tienSauGiam = tongTienHang - tienGiam;
            double tienVAT = tienSauGiam * VAT;
            double tongThanhToan = tienSauGiam + tienVAT;
            
            cout<<"=====HOA DON======"<<endl;
            cout<<"Tong tien hang: "<<tongTienHang<<endl;
            cout<<"Giam gia: "<<tienGiam<<endl;
            cout<<"Sau giam gia: "<<tienSauGiam<<endl;
            cout<<"Tien VAT (8%): "<<tienVAT<<endl;
            cout<<"------------------------"<<endl;
            cout<<"TONG THANH TOAN: "<<tongThanhToan<<endl;
            cout<<"========================"<<endl;

            tongDoanhThu = tongDoanhThu + tongThanhToan;
            soHoaDon++;

            
        }    
        break;  
        case 2:
            cout<<"================ BANG GIA THAM KHAO =============="<<endl;
            cout<<"STT | Ten mat hang        | Don vi | Don gia (VND)"<<endl;
            cout<<"----+---------------------+--------+--------------"<<endl;
            cout<<"1   | Gao ST25            | kg     |        180.000"<<endl;
            cout<<"2   | Nuoc mam            | chai   |         65.000"<<endl;
            cout<<"3   | Trung ga            | vi     |         35.000"<<endl;
            cout<<"4   | Sua tuoi            | loc    |         32.000"<<endl;
            cout<<"5   | Mi goi              | thung  |        120.000"<<endl;
            cout<<"=================================================="<<endl; 
        break;

        case 3:
        if (soHoaDon ==0)
        {
            cout<<"Chua co hoa don trong ca nay: "<<endl;
        } else {
            cout<<"So hoa don da lap la: "<<soHoaDon<<endl;
            cout<<"Tong doanh thu: "<<tongDoanhThu<<endl;
            cout<<"Trung binh moi don hang: "<< tongDoanhThu / soHoaDon <<endl;
        }
        
        break;

        case 0:
        
        cout << "Tam biet!"<<endl;
        if (soHoaDon == 0) {
        cout << "Chua co hoa don nao trong ca nay"<<endl;
        } else {
        cout << "So hoa don da tao: " << soHoaDon <<endl;
        cout << "Tong doanh thu: " << tongDoanhThu <<endl;
        }
        break;
        
        default:
        cout << "Lua chon khong hop le! Vui long chon lai." << endl;
            break;
        }
    } while (choice != 0);

    return 0;
}

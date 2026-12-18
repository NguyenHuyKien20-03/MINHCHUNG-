#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int h, lx, tongtien;
    cout << "===================\n";
    cout << "1. Tinh phi\n";
    cout << "0. Khong tinh phi\n";
    cout << "===================\n";
    int chon;
    cout << "Nhap lua chon: ";
    cin >> chon;
    switch (chon){
    case 1:
        cout << "nhap so gio:";
        cin >> h;
        if (h < 1 || h > 24){
            cout << "so h khong hop le";
        }
        else{
            cout << "1. xe may\n";
            cout << "2. O to\n";
            cout << "Nhap loai xe: \n";
            cin >> lx;
            if (lx == 1)
            {
                tongtien = h * 5000;
            }else if (lx == 2)
            {
               tongtien = h * 15000;
            }else
            {
                cout << "loai xe khong hop le";
                break;
            }if (h >= 8)
            {
                tongtien = tongtien * 0.9;
            }
            cout << "tong so tien la: " << tongtien;
        }
        break;
    case 0:
        cout << "khong tinh phi";
        break;
    default:
        cout << "lua chon khong hop le";
        break;
    }
    return 0;
}
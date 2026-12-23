#include <iostream>
#include <string>
using namespace std;

int main()
{
    /*
    Input: So luong hoc sinh (1..25) va ten cua tung hoc sinh
    Output: Hoc sinh dung dau hang va hoc sinh dung cuoi hang (theo thu tu bang chu cai)
    Process:
    // B1: Khai bao bien soHocSinh, ten, dauHang, cuoiHang
    // B2: Nhap va xac thuc 1 <= soHocSinh <= 25
    // B3: Dung vong lap for doc ten tung hoc sinh bang getline:
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soHocSinh
     cap nhat dauHang (nho nhat) va cuoiHang (lon nhat)
    // B4: In ten hoc sinh dau hang va cuoi hang
    */
    // B1: Khai bao bien
    int soHocSinh;
    string ten, dauHang, cuoiHang;

    // B2: Nhap va xac thuc so luong hoc sinh
    cout << "Nhap so luong hoc sinh (1 - 25): ";
    cin >> soHocSinh;
    while (soHocSinh < 1 || soHocSinh > 25)
    {
        cout << "So luong khong hop le! Nhap lai (1 - 25): ";
        cin >> soHocSinh;
    }
    cin.ignore();

    // B3: Nhap ten va tim dau hang, cuoi hang
    // Ban dau: i = 1 | Buoc nhay: +1 | Dieu kien: i <= soHocSinh
    for (int i = 1; i <= soHocSinh; i++)
    {
        cout << "Nhap ten hoc sinh thu " << i << ": ";
        getline(cin, ten);

        if (i == 1)
        {
            dauHang = ten;
            cuoiHang = ten;
        }
        else
        {
            if (ten < dauHang)
                dauHang = ten;
            if (ten > cuoiHang)
                cuoiHang = ten;
        }
    }

    // B4: In ket qua
    cout << "\nHoc sinh dung dau hang: " << dauHang << endl;
    cout << "Hoc sinh dung cuoi hang: " << cuoiHang << endl;

    return 0;
}

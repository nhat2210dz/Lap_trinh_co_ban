#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: So luong sinh vat ban dau (>= 2), muc tang trung binh/ngay (% >= 0), so ngay (>= 1)
    Output: Du doan so luong sinh vat trong quan the cho moi ngay
    Process:
    // B1: Khai bao bien quanThe, mucTangPhanTram, soNgay
    // B2: Nhap va xac thuc 3 gia tri dau vao
    // B3: Dung vong lap for tu ngay 1 den soNgay:
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soNgay
     quanThe = quanThe * (1.0 + mucTangPhanTram / 100.0)
     in so luong sinh vat ngay thu i
    */
    // B1: Khai bao bien
    double quanThe, mucTangPhanTram;
    int soNgay;

    // B2: Nhap va xac thuc dau vao
    cout << "Nhap so luong sinh vat ban dau: ";
    cin >> quanThe;
    while (quanThe < 2)
    {
        cout << "So luong ban dau phai >= 2! Nhap lai: ";
        cin >> quanThe;
    }

    cout << "Nhap muc tang trung binh hang ngay (%): ";
    cin >> mucTangPhanTram;
    while (mucTangPhanTram < 0)
    {
        cout << "Muc tang khong duoc am! Nhap lai: ";
        cin >> mucTangPhanTram;
    }

    cout << "Nhap so ngay nhan len: ";
    cin >> soNgay;
    while (soNgay < 1)
    {
        cout << "So ngay phai >= 1! Nhap lai: ";
        cin >> soNgay;
    }

    // B3: Hien thi du doan quan the cho tung ngay
    cout << "\nNgay\tSo luong sinh vat" << endl;
    cout << "-------------------------" << endl;
    cout << fixed << showpoint << setprecision(2);
    // Ban dau: ngay = 1 | Buoc nhay: +1 | Dieu kien: ngay <= soNgay
    for (int ngay = 1; ngay <= soNgay; ngay++)
    {
        quanThe = quanThe * (1.0 + mucTangPhanTram / 100.0);
        cout << setw(4) << ngay << "\t" << quanThe << endl;
    }

    return 0;
}

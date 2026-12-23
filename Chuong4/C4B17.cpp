#include <iostream>
using namespace std;

int main()
{
    /*
    Input: Doanh so ban hang hom nay cua 5 cua hang (d1..d5 >= 0)
    Output: Bieu do thanh bang dau '*' so sanh doanh so (moi '*' = $100)
    Process:
    // B1: Khai bao bien doanh so 5 cua hang d1, d2, d3, d4, d5
    // B2: Nhap va xac thuc doanh so >= 0 cho tung cua hang
    // B3: In tieu de bieu do SALES BAR CHART
    // B4: Dung vong lap in dau '*' tuong ung voi doanhSo / 100 cho tung cua hang
    */
    // B1: Khai bao bien
    double d1, d2, d3, d4, d5, doanhSoHienTai;
    int soSao;

    // B2: Nhap doanh so cua 5 cua hang
    cout << "Nhap vao doanh so ban hang cua cua hang thu 1: ";
    cin >> d1;
    while (d1 < 0)
    {
        cout << "Doanh so khong duoc am! Nhap lai cua hang 1: ";
        cin >> d1;
    }

    cout << "Nhap vao doanh so ban hang cua cua hang thu 2: ";
    cin >> d2;
    while (d2 < 0)
    {
        cout << "Doanh so khong duoc am! Nhap lai cua hang 2: ";
        cin >> d2;
    }

    cout << "Nhap vao doanh so ban hang cua cua hang thu 3: ";
    cin >> d3;
    while (d3 < 0)
    {
        cout << "Doanh so khong duoc am! Nhap lai cua hang 3: ";
        cin >> d3;
    }

    cout << "Nhap vao doanh so ban hang cua cua hang thu 4: ";
    cin >> d4;
    while (d4 < 0)
    {
        cout << "Doanh so khong duoc am! Nhap lai cua hang 4: ";
        cin >> d4;
    }

    cout << "Nhap vao doanh so ban hang cua cua hang thu 5: ";
    cin >> d5;
    while (d5 < 0)
    {
        cout << "Doanh so khong duoc am! Nhap lai cua hang 5: ";
        cin >> d5;
    }

    // B3: In tieu de bieu do
    cout << "\nSALES BAR CHART" << endl;
    cout << "(Each * = $100)" << endl;

    // B4: In thanh dau '*' cho 5 cua hang
    // Vong ngoai: i = 1..5 | Vong trong: j = 1..soSao
    for (int i = 1; i <= 5; i++)
    {
        switch (i)
        {
        case 1: doanhSoHienTai = d1; break;
        case 2: doanhSoHienTai = d2; break;
        case 3: doanhSoHienTai = d3; break;
        case 4: doanhSoHienTai = d4; break;
        case 5: doanhSoHienTai = d5; break;
        }

        soSao = static_cast<int>(doanhSoHienTai / 100.0);
        cout << "Cua hang " << i << ": ";
        for (int j = 0; j < soSao; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}

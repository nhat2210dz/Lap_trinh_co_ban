#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Toc do xe (dam/gio >= 0) va so gio da di (>= 1)
    Output: Bang khoang cach theo tung gio xe da di
    Process:
    // B1: Khai bao bien tocDo, soGio, khoangCach
     double tocDo, khoangCach;
     int soGio;
    // B2: Nhap va xac thuc tocDo >= 0, soGio >= 1
    // B3: In tieu de bang
    // B4: Dung vong lap for tu 1 den soGio tinh khoangCach = tocDo * gio va in ra
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soGio
    */
    // B1: Khai bao bien
    double tocDo, khoangCach;
    int soGio;

    // B2: Nhap va xac thuc dau vao
    cout << "Toc do cua xe la bao nhieu dam tren mot gio? ";
    cin >> tocDo;
    while (tocDo < 0)
    {
        cout << "Toc do khong duoc am! Nhap lai toc do: ";
        cin >> tocDo;
    }

    cout << "Xe da di duoc bao nhieu gio? ";
    cin >> soGio;
    while (soGio < 1)
    {
        cout << "So gio phai lon hon hoac bang 1! Nhap lai so gio: ";
        cin >> soGio;
    }

    // B3: In tieu de bang
    cout << "\nKhoang cach theo gio ma xe da di" << endl;
    cout << "----------------------------------------------" << endl;

    // B4: Tinh va in khoang cach theo tung gio
    // Ban dau: gio = 1 | Buoc nhay: +1 | Dieu kien: gio <= soGio
    for (int gio = 1; gio <= soGio; gio++)
    {
        khoangCach = tocDo * gio;
        cout << setw(4) << gio << setw(12) << khoangCach << endl;
    }

    return 0;
}

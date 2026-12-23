#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: So tang (>= 1), so phong moi tang (>= 10), so phong dang su dung (0..so phong tang)
    Output: Tong so phong, so phong da dung, so phong chua dung, ty le phong co nguoi (%)
    Process:
    // B1: Khai bao bien soTang, soPhong, daDung, tongPhong = 0, tongDaDung = 0, chuaDung, tyLe
    // B2: Nhap va xac thuc soTang >= 1
    // B3: Dung vong lap for qua tung tang (bo qua tang 13 bang continue):
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soTang
     nhap va xac thuc soPhong >= 10 va 0 <= daDung <= soPhong
     cong don tongPhong va tongDaDung
    // B4: Tinh so phong chua dung va ty le su dung, in ket qua
    */
    // B1: Khai bao bien
    int soTang, soPhong, daDung;
    int tongPhong = 0, tongDaDung = 0, chuaDung;
    double tyLe;

    // B2: Nhap va xac thuc so tang
    cout << "Khach san co bao nhieu tang? ";
    cin >> soTang;
    while (soTang < 1)
    {
        cout << "So tang phai >= 1! Nhap lai: ";
        cin >> soTang;
    }

    // B3: Nhap du lieu cho tung tang (bo qua tang 13)
    // Ban dau: tang = 1 | Buoc nhay: +1 | Dieu kien: tang <= soTang
    for (int tang = 1; tang <= soTang; tang++)
    {
        if (tang == 13)
        {
            cout << "(Bo qua tang 13)" << endl;
            continue;
        }

        cout << "Tang " << tang << " co bao nhieu phong? ";
        cin >> soPhong;
        while (soPhong < 10)
        {
            cout << "So phong moi tang phai >= 10! Nhap lai: ";
            cin >> soPhong;
        }

        cout << "Tang " << tang << " co bao nhieu phong dang duoc su dung? ";
        cin >> daDung;
        while (daDung < 0 || daDung > soPhong)
        {
            cout << "So phong su dung phai tu 0 den " << soPhong << "! Nhap lai: ";
            cin >> daDung;
        }

        tongPhong = tongPhong + soPhong;
        tongDaDung = tongDaDung + daDung;
    }

    // B4: Tinh toan va in ket qua
    chuaDung = tongPhong - tongDaDung;
    cout << "\n===== THONG KE KHACH SAN =====" << endl;
    cout << "Tong so phong: " << tongPhong << endl;
    cout << "So phong dang su dung: " << tongDaDung << endl;
    cout << "So phong chua su dung: " << chuaDung << endl;

    if (tongPhong > 0)
    {
        tyLe = static_cast<double>(tongDaDung) / tongPhong * 100.0;
        cout << fixed << showpoint << setprecision(2);
        cout << "Ty le phong co nguoi: " << tyLe << "%" << endl;
    }
    else
    {
        cout << "Khong co phong nao de tinh ty le." << endl;
    }

    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: So nam (>= 1) va luong mua cua tung thang trong moi nam (>= 0)
    Output: Tong so thang, tong luong mua va luong mua trung binh moi thang
    Process:
    // B1: Khai bao bien soNam, tongThang, luongMua, tongLuongMua = 0.0, trungBinh
    // B2: Nhap va xac thuc soNam >= 1
    // B3: Dung 2 vong lap for long nhau:
     // Ngoai: nam = 1..soNam | Trong: thang = 1..12
     nhap va xac thuc luongMua >= 0, cong don vao tongLuongMua
    // B4: Tinh tongThang, trungBinh va in ket qua
    */
    // B1: Khai bao bien
    int soNam, tongThang;
    double luongMua, tongLuongMua = 0.0, trungBinh;

    // B2: Nhap va xac thuc so nam
    cout << "Nhap so nam theo doi: ";
    cin >> soNam;
    while (soNam < 1)
    {
        cout << "So nam phai >= 1! Nhap lai: ";
        cin >> soNam;
    }

    // B3: Vong lap long nhau thu thap luong mua
    // Vong ngoai: nam = 1 | Buoc nhay: +1 | Dieu kien: nam <= soNam
    for (int nam = 1; nam <= soNam; nam++)
    {
        cout << "\n--- Nam thu " << nam << " ---" << endl;
        // Vong trong: thang = 1 | Buoc nhay: +1 | Dieu kien: thang <= 12
        for (int thang = 1; thang <= 12; thang++)
        {
            cout << "Nhap luong mua thang " << thang << ": ";
            cin >> luongMua;
            while (luongMua < 0)
            {
                cout << "Luong mua khong duoc am! Nhap lai thang " << thang << ": ";
                cin >> luongMua;
            }
            tongLuongMua = tongLuongMua + luongMua;
        }
    }

    // B4: Tinh va in ket qua
    tongThang = soNam * 12;
    trungBinh = tongLuongMua / tongThang;

    cout << fixed << showpoint << setprecision(2);
    cout << "\n===== KET QUA =====" << endl;
    cout << "Tong so thang: " << tongThang << endl;
    cout << "Tong luong mua: " << tongLuongMua << endl;
    cout << "Luong mua trung binh moi thang: " << trungBinh << endl;

    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: So tien ngan sach thang (>= 0) va tung khoan chi phi (0 de ket thuc)
    Output: Tong chi phi va so tien vuot qua hoac du ngan sach
    Process:
    // B1: Khai bao bien nganSach, chiPhi, tongChi = 0.0, chenhLech
    // B2: Nhap va xac thuc nganSach >= 0
    // B3: Dung vong lap while nhap tung khoan chi phi (0 de dung, khong nhan so am)
     cong don vao tongChi
    // B4: Tinh chenhLech = nganSach - tongChi va thong bao du hay vuot ngan sach
    */
    // B1: Khai bao bien
    double nganSach, chiPhi, tongChi = 0.0, chenhLech;

    // B2: Nhap va xac thuc ngan sach
    cout << "Nhap so tien ngan sach cho mot thang: $";
    cin >> nganSach;
    while (nganSach < 0)
    {
        cout << "Ngan sach khong duoc am! Nhap lai: $";
        cin >> nganSach;
    }

    // B3: Nhap tung khoan chi phi trong thang
    cout << "Nhap tung khoan chi phi (nhap 0 de ket thuc): $";
    cin >> chiPhi;
    while (chiPhi != 0)
    {
        if (chiPhi < 0)
        {
            cout << "Chi phi khong duoc am! Nhap lai (0 de ket thuc): $";
            cin >> chiPhi;
            continue;
        }
        tongChi = tongChi + chiPhi;
        cout << "Nhap khoan chi phi tiep theo (nhap 0 de ket thuc): $";
        cin >> chiPhi;
    }

    // B4: Tinh va in ket qua phan tich
    chenhLech = nganSach - tongChi;
    cout << fixed << showpoint << setprecision(2);
    cout << "\n===== PHAN TICH NGAN SACH =====" << endl;
    cout << "Ngan sach: $" << nganSach << endl;
    cout << "Tong chi phi: $" << tongChi << endl;

    if (chenhLech > 0)
    {
        cout << "Ban con du ngan sach: $" << chenhLech << endl;
    }
    else if (chenhLech < 0)
    {
        cout << "Ban da vuot qua ngan sach: $" << -chenhLech << endl;
    }
    else
    {
        cout << "Ban da chi tieu vua dung ngan sach." << endl;
    }

    return 0;
}

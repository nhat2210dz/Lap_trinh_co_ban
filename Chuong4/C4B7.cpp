#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: So ngay lam viec (soNgay >= 1)
    Output: Bang tien luong moi ngay va tong tien luong bang USD (100 xu = 1 USD)
    Process:
    // B1: Khai bao bien soNgay, luongXu = 1.0, tongLuong = 0.0, luongNgay
    // B2: Nhap va xac thuc soNgay >= 1
    // B3: In tieu de bang va dinh dang 2 chu so thap phan
    // B4: Dung vong lap for tu 1 den soNgay:
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soNgay
     luongNgay = luongXu / 100.0;
     tongLuong += luongNgay;
     in ngay va luongNgay;
     luongXu *= 2.0;
    // B5: In tong tien luong cuoi ky
    */
    // B1: Khai bao bien
    int soNgay;
    double luongXu = 1.0;
    double luongNgay;
    double tongLuong = 0.0;

    // B2: Nhap va xac thuc so ngay lam viec
    cout << "Nhap so ngay lam viec: ";
    cin >> soNgay;
    while (soNgay < 1)
    {
        cout << "So ngay phai >= 1! Nhap lai: ";
        cin >> soNgay;
    }

    // B3: In tieu de bang
    cout << "\nNgay\tTien luong (USD)" << endl;
    cout << "------------------------" << endl;
    cout << fixed << showpoint << setprecision(2);

    // B4: Tinh va in tien luong tung ngay
    // Ban dau: ngay = 1 | Buoc nhay: +1 | Dieu kien: ngay <= soNgay
    for (int ngay = 1; ngay <= soNgay; ngay++)
    {
        luongNgay = luongXu / 100.0;
        tongLuong = tongLuong + luongNgay;
        cout << setw(4) << ngay << "\t$" << luongNgay << endl;
        luongXu = luongXu * 2.0;
    }

    // B5: In tong tien luong cuoi ky
    cout << "------------------------" << endl;
    cout << "Tong tien luong: $" << tongLuong << endl;

    return 0;
}

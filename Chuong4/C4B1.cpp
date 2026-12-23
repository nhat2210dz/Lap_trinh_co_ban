#include <iostream>
using namespace std;

int main()
{
    /*
    Input: Mot so nguyen duong n
    Output: Tong tat ca cac so nguyen tu 1 den n
    Process:
    // B1: Khai bao bien n, sum
     int n, sum = 0;
    // B2: Nhap va xac thuc n > 0 (khong chap nhan so am va 0)
     do { cin >> n; } while (n <= 0);
    // B3: Dung vong lap for tinh tong tu 1 den n
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= n
     for (int i = 1; i <= n; i++) sum += i;
    // B4: In ket qua ra man hinh
     cout << "Tong tu 1 den " << n << " la: " << sum << endl;
    */
    // B1: Khai bao bien n, sum
    int n;
    long long sum = 0;

    // B2: Nhap va xac thuc gia tri nguyen duong n
    cout << "Nhap mot so nguyen duong: ";
    cin >> n;
    while (n <= 0)
    {
        cout << "Khong hop le! Vui long nhap so nguyen duong (> 0): ";
        cin >> n;
    }

    // B3: Tinh tong tu 1 den n
    // Ban dau: i = 1 | Buoc nhay: +1 | Dieu kien: i <= n
    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    // B4: In ket qua ra man hinh
    cout << "Tong cac so nguyen tu 1 den " << n << " la: " << sum << endl;

    return 0;
}

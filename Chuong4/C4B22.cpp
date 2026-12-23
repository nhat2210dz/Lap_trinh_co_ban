#include <iostream>
using namespace std;

int main()
{
    /*
    Input: So nguyen duong n khong lon hon 15 (1 <= n <= 15)
    Output: Hinh vuong kich thuoc n x n bang ky tu 'X'
    Process:
    // B1: Khai bao bien n
    // B2: Nhap va xac thuc 1 <= n <= 15
    // B3: Dung 2 vong lap for long nhau de in n dong, moi dong n ky tu 'X'
     // Vong ngoai (hang): 0..n-1 | Vong trong (cot): 0..n-1
    */
    // B1: Khai bao bien
    int n;

    // B2: Nhap va xac thuc do dai canh hinh vuong
    cout << "Nhap mot so nguyen duong (1 - 15): ";
    cin >> n;
    while (n < 1 || n > 15)
    {
        cout << "Khong hop le! Nhap so nguyen duong tu 1 den 15: ";
        cin >> n;
    }

    // B3: In hinh vuong bang ky tu 'X'
    // Vong ngoai: hang = 0 | Buoc nhay: +1 | Dieu kien: hang < n
    for (int hang = 0; hang < n; hang++)
    {
        // Vong trong: cot = 0 | Buoc nhay: +1 | Dieu kien: cot < n
        for (int cot = 0; cot < n; cot++)
        {
            cout << "X";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

int main()
{
    /*
    Input: Khong co du lieu nhap (mau co dinh 4 dong cho moi hinh)
    Output: Hien thi Hinh 1 bang 1 vong lap va Hinh 2 bang 1 vong lap
    Process:
    // B1: Khai bao bien chieuCao = 4
    // B2: In Hinh 1 (tang dan tu 1 den 4 dau '+') bang 1 vong lap for
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= 4
    // B3: In Hinh 2 (giam dan tu 4 ve 1 dau '+') bang 1 vong lap for
     // Ban dau: 4 | Buoc nhay: -1 | Dieu kien: >= 1
    */
    // B1: Khai bao bien
    const int CHIEU_CAO = 4;

    // B2: Hinh 1 - 1 vong lap
    cout << "Hinh 1:" << endl;
    // Ban dau: i = 1 | Buoc nhay: +1 | Dieu kien: i <= CHIEU_CAO
    for (int i = 1; i <= CHIEU_CAO; i++)
    {
        cout << string(i, '+') << endl;
    }

    // B3: Hinh 2 - 1 vong lap
    cout << "\nHinh 2:" << endl;
    // Ban dau: i = CHIEU_CAO | Buoc nhay: -1 | Dieu kien: i >= 1
    for (int i = CHIEU_CAO; i >= 1; i--)
    {
        cout << string(i, '+') << endl;
    }

    return 0;
}

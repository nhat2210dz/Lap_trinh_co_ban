#include <iostream>
using namespace std;

int main()
{
    /*
    Input: Khong co du lieu nhap (ma ASCII tu 0 den 127)
    Output: Hien thi cac ky tu ASCII tu 0 den 127, moi dong 16 ky tu
    Process:
    // B1: Thong bao tieu de bang ma ASCII
    // B2: Dung vong lap for duyet i tu 0 den 127
     // Ban dau: 0 | Buoc nhay: +1 | Dieu kien: <= 127
     for (int i = 0; i <= 127; i++)
         in ky tu static_cast<char>(i)
         neu (i + 1) % 16 == 0 thi xuong dong
    */
    // B1: In tieu de
    cout << "Cac ky tu ma ASCII tu 0 den 127 (16 ky tu/dong):" << endl;

    // B2: Duyet va in tung ky tu ASCII
    // Ban dau: i = 0 | Buoc nhay: +1 | Dieu kien: i <= 127
    for (int i = 0; i <= 127; i++)
    {
        cout << static_cast<char>(i) << " ";
        if ((i + 1) % 16 == 0)
        {
            cout << endl;
        }
    }

    return 0;
}

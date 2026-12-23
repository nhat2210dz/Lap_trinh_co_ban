#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Phi thanh vien hien tai = 2500 USD/nam, ty le tang = 4%/nam, thoi gian = 6 nam
    Output: Muc phi du kien trong 6 nam toi
    Process:
    // B1: Khai bao hang so TY_LE_TANG = 0.04, SO_NAM = 6 va bien phi = 2500.0
    // B2: In tieu de bang va dinh dang 2 chu so thap phan
    // B3: Dung vong lap for tu nam 1 den 6, moi nam tang 4%
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= 6
     for (int nam = 1; nam <= SO_NAM; nam++)
         phi = phi * (1.0 + TY_LE_TANG);
         in nam va phi
    */
    // B1: Khai bao hang so va bien
    const double TY_LE_TANG = 0.04;
    const int SO_NAM = 6;
    double phi = 2500.0;

    // B2: In tieu de bang
    cout << "Nam\tMuc phi du kien (USD)" << endl;
    cout << "-----------------------------" << endl;
    cout << fixed << showpoint << setprecision(2);

    // B3: Tinh va hien thi muc phi tung nam
    // Ban dau: nam = 1 | Buoc nhay: +1 | Dieu kien: nam <= 6
    for (int nam = 1; nam <= SO_NAM; nam++)
    {
        phi = phi * (1.0 + TY_LE_TANG);
        cout << nam << "\t$" << phi << endl;
    }

    return 0;
}

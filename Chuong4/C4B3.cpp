#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Toc do tang muc nuoc bien 1.5 mm/nam, khoang thoi gian 25 nam
    Output: Bang hien thi so mm nuoc bien tang len moi nam trong 25 nam toi
    Process:
    // B1: Khai bao hang so toc do tang va so nam
     const double MUC_TANG_MOI_NAM = 1.5;
     const int SO_NAM = 25;
    // B2: In tieu de bang
    // B3: Dung vong lap for tu nam 1 den 25 de tinh va in muc tang
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= 25
     for (int nam = 1; nam <= SO_NAM; nam++)
         in nam va nam * MUC_TANG_MOI_NAM
    */
    // B1: Khai bao hang so va bien
    const double MUC_TANG_MOI_NAM = 1.5;
    const int SO_NAM = 25;
    double tongMucTang;

    // B2: In tieu de bang
    cout << "Nam\tMuc nuoc bien tang (mm)" << endl;
    cout << "-------------------------------" << endl;
    cout << fixed << showpoint << setprecision(1);

    // B3: Tinh va hien thi muc tang trong 25 nam toi
    // Ban dau: nam = 1 | Buoc nhay: +1 | Dieu kien: nam <= 25
    for (int nam = 1; nam <= SO_NAM; nam++)
    {
        tongMucTang = nam * MUC_TANG_MOI_NAM;
        cout << setw(2) << nam << "\t" << setw(10) << tongMucTang << " mm" << endl;
    }

    return 0;
}

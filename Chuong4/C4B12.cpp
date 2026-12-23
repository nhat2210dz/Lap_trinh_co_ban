#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Nhiet do Celsius tu 0 den 20
    Output: Bang quy doi nhiet do tu do C sang do F theo cong thuc F = (9/5) * C + 32
    Process:
    // B1: Khai bao bien doF kieu double
    // B2: In tieu de bang va dinh dang 1 chu so thap phan
    // B3: Dung vong lap for cho doC chay tu 0 den 20
     // Ban dau: 0 | Buoc nhay: +1 | Dieu kien: <= 20
     tinh doF = (9.0 / 5.0) * doC + 32.0 va in ra
    */
    // B1: Khai bao bien
    double doF;

    // B2: In tieu de bang
    cout << "Do C\tDo F" << endl;
    cout << "--------------" << endl;
    cout << fixed << showpoint << setprecision(1);

    // B3: Duyet tu 0 den 20 va tinh do F tuong ung
    // Ban dau: doC = 0 | Buoc nhay: +1 | Dieu kien: doC <= 20
    for (int doC = 0; doC <= 20; doC++)
    {
        doF = (9.0 / 5.0) * doC + 32.0;
        cout << setw(4) << doC << "\t" << setw(5) << doF << endl;
    }

    return 0;
}

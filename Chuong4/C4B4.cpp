#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Luong calo dot chay moi phut = 3.6, cac moc thoi gian 5, 10, 15, 20, 25, 30 phut
    Output: So calo da dot chay sau moi moc thoi gian
    Process:
    // B1: Khai bao hang so CALO_MOI_PHUT = 3.6
     const double CALO_MOI_PHUT = 3.6;
    // B2: Dung vong lap for chay tu 5 den 30, buoc nhay +5
     // Ban dau: 5 | Buoc nhay: +5 | Dieu kien: <= 30
     for (int i = 5; i <= 30; i = i + 5)
         in so phut va i * CALO_MOI_PHUT
    */
    // B1: Khai bao hang so
    const double CALO_MOI_PHUT = 3.6;

    // B2: In ket qua sau moi 5 phut
    cout << fixed << showpoint << setprecision(1);
    // Ban dau: i = 5 | Buoc nhay: +5 | Dieu kien: i <= 30
    for (int i = 5; i <= 30; i = i + 5)
    {
        cout << i << " phut: " << i * CALO_MOI_PHUT << " calo" << endl;
    }

    return 0;
}

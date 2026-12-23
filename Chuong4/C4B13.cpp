#include <iostream>
using namespace std;

int main()
{
    /*
    Input: Mot day cac so nguyen, ket thuc khi nguoi dung nhap -99
    Output: So lon nhat va so nho nhat da nhap (khong tinh -99)
    Process:
    // B1: Khai bao bien so, lonNhat, nhoNhat va coDuLieu = false
    // B2: Dung vong lap while doc so cho den khi nhap -99
     neu la so dau tien (!coDuLieu) thi gan lonNhat = nhoNhat = so
     nguoc lai cap nhat lonNhat, nhoNhat
    // B3: In so lon nhat va nho nhat (hoac thong bao neu chua nhap so nao)
    */
    // B1: Khai bao bien
    int so, lonNhat = 0, nhoNhat = 0;
    bool coDuLieu = false;

    // B2: Nhap day so den khi gap -99
    cout << "Nhap cac so nguyen (nhap -99 de ket thuc):" << endl;
    cin >> so;
    while (so != -99)
    {
        if (!coDuLieu)
        {
            lonNhat = so;
            nhoNhat = so;
            coDuLieu = true;
        }
        else
        {
            if (so > lonNhat)
                lonNhat = so;
            if (so < nhoNhat)
                nhoNhat = so;
        }
        cin >> so;
    }

    // B3: In ket qua
    if (coDuLieu)
    {
        cout << "So lon nhat da nhap: " << lonNhat << endl;
        cout << "So nho nhat da nhap: " << nhoNhat << endl;
    }
    else
    {
        cout << "Ban chua nhap so nao truoc -99." << endl;
    }

    return 0;
}

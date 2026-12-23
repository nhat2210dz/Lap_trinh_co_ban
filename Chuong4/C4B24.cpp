#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int main()
{
    /*
    Input: Danh sach cac so doc tu tep random.txt
    Output:
     A. So luong cac so trong tep
     B. Tong cua tat ca cac so trong tep
     C. Gia tri trung binh cua tat ca cac so trong tep
    Process:
    // B1: Khai bao doi tuong ifstream va cac bien so, soLuong = 0, tong = 0.0, trungBinh
    // B2: Mo tep random.txt va kiem tra loi mo tep
    // B3: Dung vong lap while doc tung so trong tep, tang soLuong va cong don tong
    // B4: Dong tep, tinh trungBinh va in ket qua
    */
    // B1: Khai bao bien
    ifstream inFile;
    double so, tong = 0.0, trungBinh;
    int soLuong = 0;

    // B2: Mo tep random.txt
    inFile.open("random.txt");
    if (!inFile)
    {
        cout << "Loi: Khong mo duoc tep random.txt!" << endl;
        return 1;
    }

    // B3: Doc tat ca cac so tu tep
    while (inFile >> so)
    {
        soLuong++;
        tong = tong + so;
    }

    // B4: Dong tep va in ket qua
    inFile.close();

    if (soLuong > 0)
    {
        trungBinh = tong / soLuong;
        cout << fixed << showpoint << setprecision(2);
        cout << "So luong cac so trong tep: " << soLuong << endl;
        cout << "Tong cua tat ca cac so: " << tong << endl;
        cout << "Gia tri trung binh cua cac so: " << trungBinh << endl;
    }
    else
    {
        cout << "Tep random.txt khong co du lieu so." << endl;
    }

    return 0;
}

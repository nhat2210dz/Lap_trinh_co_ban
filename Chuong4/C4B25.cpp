#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    /*
    Input: Ten cac hoc sinh doc tu tep lineUp.txt cho den khi het du lieu
    Output: Hoc sinh dung dau hang va hoc sinh dung cuoi hang (theo thu tu bang chu cai)
    Process:
    // B1: Khai bao doi tuong ifstream, bien ten, dauHang, cuoiHang, soHocSinh = 0
    // B2: Mo tep lineUp.txt va kiem tra loi mo tep
    // B3: Dung vong lap while doc tung dong bang getline(inFile, ten)
     bo qua dong rong neu co, cap nhat dauHang va cuoiHang
    // B4: Dong tep va in ket qua
    */
    // B1: Khai bao bien
    ifstream inFile;
    string ten, dauHang, cuoiHang;
    int soHocSinh = 0;

    // B2: Mo tep lineUp.txt
    inFile.open("lineUp.txt");
    if (!inFile)
    {
        cout << "Loi: Khong mo duoc tep lineUp.txt!" << endl;
        return 1;
    }

    // B3: Doc ten hoc sinh den khi het du lieu
    while (getline(inFile, ten))
    {
        if (ten.empty())
            continue;

        soHocSinh++;
        if (soHocSinh == 1)
        {
            dauHang = ten;
            cuoiHang = ten;
        }
        else
        {
            if (ten < dauHang)
                dauHang = ten;
            if (ten > cuoiHang)
                cuoiHang = ten;
        }
    }

    // B4: Dong tep va in ket qua
    inFile.close();

    if (soHocSinh > 0)
    {
        cout << "So hoc sinh doc duoc: " << soHocSinh << endl;
        cout << "Hoc sinh dung dau hang: " << dauHang << endl;
        cout << "Hoc sinh dung cuoi hang: " << cuoiHang << endl;
    }
    else
    {
        cout << "Tep lineUp.txt khong co du lieu." << endl;
    }

    return 0;
}

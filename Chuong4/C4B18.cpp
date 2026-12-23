#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    /*
    Input: So lieu dan so doc tu tep People.txt (cho cac nam 1900, 1920, 1940, 1960, 1980, 2000)
    Output: Bieu do thanh tang truong dan so Prairieville (moi '*' = 1.000 nguoi)
    Process:
    // B1: Khai bao doi tuong ifstream va cac bien nam = 1900, danSo, soSao
    // B2: Mo tep People.txt va kiem tra loi mo tep
    // B3: In tieu de bieu do
    // B4: Dung vong lap while doc tung gia tri danSo tu tep:
     tinh soSao = danSo / 1000, in nam va soSao dau '*'
     tang nam len 20
    // B5: Dong tep
    */
    // B1: Khai bao bien
    ifstream inFile;
    int nam = 1900;
    int danSo, soSao;

    // B2: Mo tep People.txt
    inFile.open("People.txt");
    if (!inFile)
    {
        cout << "Loi: Khong mo duoc tep People.txt!" << endl;
        return 1;
    }

    // B3: In tieu de bieu do
    cout << "TANG TRUONG DAN SO PRAIRIEVILLE" << endl;
    cout << "(Moi ki tu '*' dai dien cho 1.000 nguoi)" << endl;

    // B4: Doc du lieu va ve bieu do
    // Ban dau: nam = 1900 | Buoc nhay: +20 | Dieu kien: con doc duoc du lieu
    while (inFile >> danSo)
    {
        soSao = danSo / 1000;
        cout << nam << " ";
        for (int i = 0; i < soSao; i++)
        {
            cout << "*";
        }
        cout << endl;
        nam = nam + 20;
    }

    // B5: Dong tep
    inFile.close();

    return 0;
}

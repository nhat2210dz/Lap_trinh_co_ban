#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    /*
    Input: Cac lan doan so cua nguoi dung
    Output: Goi y "Rat cao, hay thu lai!" / "Rat thap, hay thu lai!" cho den khi doan dung
    Process:
    // B1: Khoi tao seed va tao so ngau nhien tu 1 den 100
    // B2: Dung vong lap do-while yeu cau nguoi dung nhap so doan
    // B3: So sanh duDoan voi soBiMat va thong bao tuong ung
    // B4: Lap lai cho den khi duDoan == soBiMat
    */
    // B1: Khoi tao so ngau nhien
    srand(static_cast<unsigned int>(time(0)));
    int soBiMat = rand() % 100 + 1;
    int duDoan;

    // B2: Bat dau tro choi doan so
    cout << "===== TRO CHOI DOAN SO (1 - 100) =====" << endl;
    do
    {
        cout << "Hay doan mot so: ";
        cin >> duDoan;

        // B3: So sanh va goi y
        if (duDoan > soBiMat)
        {
            cout << "Rat cao, hay thu lai!" << endl;
        }
        else if (duDoan < soBiMat)
        {
            cout << "Rat thap, hay thu lai!" << endl;
        }
        else
        {
            cout << "Chuc mung! Ban da doan dung so " << soBiMat << "!" << endl;
        }
    } while (duDoan != soBiMat);

    return 0;
}

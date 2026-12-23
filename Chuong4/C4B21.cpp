#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    /*
    Input: Cac lan doan so cua nguoi dung
    Output: Goi y cao/thap va tong so lan nguoi dung da doan khi doan dung
    Process:
    // B1: Khoi tao seed, tao so ngau nhien 1..100, bien dem soLanDoan = 0
    // B2: Dung vong lap do-while yeu cau nhap so doan va tang soLanDoan
    // B3: So sanh duDoan voi soBiMat, thong bao goi y hoac chuc mung kem soLanDoan
    */
    // B1: Khoi tao so ngau nhien va bien dem
    srand(static_cast<unsigned int>(time(0)));
    int soBiMat = rand() % 100 + 1;
    int duDoan;
    int soLanDoan = 0;

    // B2: Bat dau tro choi doan so
    cout << "===== TRO CHOI DOAN SO (1 - 100) =====" << endl;
    do
    {
        cout << "Hay doan mot so: ";
        cin >> duDoan;
        soLanDoan++;

        // B3: So sanh va thong bao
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
            cout << "Tong so lan ban da doan: " << soLanDoan << endl;
        }
    } while (duDoan != soBiMat);

    return 0;
}

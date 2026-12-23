#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

int main()
{
    /*
    Input: Lua chon phep toan trong thuc don (1-5) va dap an cua nguoi dung
    Output: Bai toan voi 2 so ngau nhien, kiem tra dap an, lap lai cho den khi chon Thoat (5)
    Process:
    // B1: Khoi tao seed ngau nhien va khai bao bien
     srand(static_cast<unsigned int>(time(0)));
     int luaChon, so1, so2;
     double dapAn, traLoi;
    // B2: Dung vong lap do-while hien thi 2 so ngau nhien va menu
    // B3: Xac thuc luaChon (1-5), neu sai bao loi va hien thi lai menu
    // B4: Thuc hien phep toan theo luaChon bang switch-case va kiem tra ket qua
    // B5: Lap lai den khi luaChon == 5
    */
    // B1: Khoi tao seed ngau nhien va khai bao bien
    srand(static_cast<unsigned int>(time(0)));
    int luaChon, so1, so2;
    double dapAn, traLoi;

    // B2: Vong lap menu cho den khi nguoi dung chon Thoat (5)
    do
    {
        so1 = rand() % 900 + 100;
        so2 = rand() % 900 + 100;

        cout << "\n===== GIA SU TOAN =====" << endl;
        cout << "Hai so ngau nhien: " << so1 << " va " << so2 << endl;
        cout << "1. Phep cong (+)" << endl;
        cout << "2. Phep tru (-)" << endl;
        cout << "3. Phep nhan (*)" << endl;
        cout << "4. Phep chia (/)" << endl;
        cout << "5. Thoat" << endl;
        cout << "Nhap lua chon cua ban (1-5): ";
        cin >> luaChon;

        // B3: Xac thuc lua chon
        if (luaChon < 1 || luaChon > 5)
        {
            cout << "Lua chon khong hop le! Vui long chon tu 1 den 5." << endl;
            continue;
        }

        // B4: Xu ly phep toan bang switch-case
        switch (luaChon)
        {
        case 1:
            dapAn = so1 + so2;
            cout << so1 << " + " << so2 << " = ";
            cin >> traLoi;
            if (traLoi == dapAn)
                cout << "Chinh xac! Ban lam rat tot." << endl;
            else
                cout << "Chua dung! Dap an dung la: " << dapAn << endl;
            break;

        case 2:
            dapAn = so1 - so2;
            cout << so1 << " - " << so2 << " = ";
            cin >> traLoi;
            if (traLoi == dapAn)
                cout << "Chinh xac! Ban lam rat tot." << endl;
            else
                cout << "Chua dung! Dap an dung la: " << dapAn << endl;
            break;

        case 3:
            dapAn = static_cast<double>(so1) * so2;
            cout << so1 << " * " << so2 << " = ";
            cin >> traLoi;
            if (traLoi == dapAn)
                cout << "Chinh xac! Ban lam rat tot." << endl;
            else
                cout << "Chua dung! Dap an dung la: " << dapAn << endl;
            break;

        case 4:
            dapAn = static_cast<double>(so1) / so2;
            cout << fixed << showpoint << setprecision(2);
            cout << so1 << " / " << so2 << " (lam tron 2 chu so thap phan) = ";
            cin >> traLoi;
            if (fabs(traLoi - dapAn) < 0.01)
                cout << "Chinh xac! Ban lam rat tot." << endl;
            else
                cout << "Chua dung! Dap an dung la: " << dapAn << endl;
            break;

        case 5:
            cout << "Cam on ban da su dung Gia su Toan. Tam biet!" << endl;
            break;
        }
    } while (luaChon != 5);

    return 0;
}

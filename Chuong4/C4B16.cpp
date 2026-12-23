#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Lai suat hang nam (%), so du ban dau, so thang, tien gui va tien rut moi thang
    Output: So du cuoi ky, tong tien gui, tong tien rut va tong tien lai thu duoc
    Process:
    // B1: Khai bao bien lai suat, so du, so thang, gui, rut, lai va cac bien tong
    // B2: Nhap va xac thuc lai suat nam (>= 0), so du ban dau (>= 0), so thang (>= 1)
    // B3: Dung vong lap for qua tung thang:
     // Ban dau: 1 | Buoc nhay: +1 | Dieu kien: <= soThang
     A. Nhap tien gui (>= 0), cong vao soDu va tongGui
     B. Nhap tien rut (>= 0), tru khoi soDu va cong vao tongRut
     Kiem tra neu soDu < 0 -> thong bao tai khoan bi dong va break
     C. Tinh tien lai thang = soDu * (laiSuatNam / 100.0 / 12.0), cong vao soDu va tongLai
    // B4: In so du cuoi ky, tong tien gui, tong tien rut, tong tien lai
    */
    // B1: Khai bao bien
    double laiSuatNamPct, laiSuatThang, soDu;
    double tienGui, tienRut, tienLai;
    double tongGui = 0.0, tongRut = 0.0, tongLai = 0.0;
    int soThang;
    bool biDong = false;

    // B2: Nhap va xac thuc thong tin tai khoan
    cout << "Nhap lai suat hang nam (%): ";
    cin >> laiSuatNamPct;
    while (laiSuatNamPct < 0)
    {
        cout << "Lai suat khong duoc am! Nhap lai (%): ";
        cin >> laiSuatNamPct;
    }

    cout << "Nhap so du ban dau: $";
    cin >> soDu;
    while (soDu < 0)
    {
        cout << "So du ban dau khong duoc am! Nhap lai: $";
        cin >> soDu;
    }

    cout << "Nhap so thang da troi qua: ";
    cin >> soThang;
    while (soThang < 1)
    {
        cout << "So thang phai >= 1! Nhap lai: ";
        cin >> soThang;
    }

    laiSuatThang = (laiSuatNamPct / 100.0) / 12.0;

    // B3: Vong lap tinh toan tung thang
    // Ban dau: thang = 1 | Buoc nhay: +1 | Dieu kien: thang <= soThang
    for (int thang = 1; thang <= soThang; thang++)
    {
        cout << "\n--- Thang " << thang << " ---" << endl;

        // A. Tien gui
        cout << "Nhap so tien gui trong thang: $";
        cin >> tienGui;
        while (tienGui < 0)
        {
            cout << "So tien gui khong duoc am! Nhap lai: $";
            cin >> tienGui;
        }
        soDu = soDu + tienGui;
        tongGui = tongGui + tienGui;

        // B. Tien rut
        cout << "Nhap so tien rut trong thang: $";
        cin >> tienRut;
        while (tienRut < 0)
        {
            cout << "So tien rut khong duoc am! Nhap lai: $";
            cin >> tienRut;
        }
        soDu = soDu - tienRut;
        tongRut = tongRut + tienRut;

        // Kiem tra so du am
        if (soDu < 0)
        {
            cout << "So du bi am! Tai khoan da bi dong." << endl;
            biDong = true;
            break;
        }

        // C. Tien lai thang
        tienLai = soDu * laiSuatThang;
        soDu = soDu + tienLai;
        tongLai = tongLai + tienLai;
    }

    // B4: In ket qua cuoi ky
    cout << fixed << showpoint << setprecision(2);
    cout << "\n===== KET QUA TAI KHOAN TIET KIEM =====" << endl;
    if (biDong)
    {
        cout << "Trang thai: Tai khoan da bi dong." << endl;
    }
    cout << "So du cuoi ky: $" << soDu << endl;
    cout << "Tong so tien gui: $" << tongGui << endl;
    cout << "Tong so tien rut: $" << tongRut << endl;
    cout << "Tong tien lai thu duoc: $" << tongLai << endl;

    return 0;
}

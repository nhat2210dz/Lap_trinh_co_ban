#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Doc mot dong chi co mot so nguyen; cho phep khoang trang quanh so.
bool docSoNguyen(int& n) {
    string dong;
    if (!getline(cin, dong)) return false;
    istringstream duLieu(dong);
    char kyTuDu;
    return (duLieu >> n) && !(duLieu >> kyTuDu);
}

int main() {
     cout << "1. Tinh phi gui xe" << endl;
    cout << "2. In bang gia" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";
    int chon;
    if (!docSoNguyen(chon)) {
        cout << "Lua chon khong hop le\n";
        return 0;
    }

    switch (chon) {
        case 1: {
            cout << "Nhap gio (0..24): ";
            int h;
            if (!docSoNguyen(h) || h < 0 || h > 24) {
                cout << "So gio khong hop le\n";
                break;
            }
            int phi = (h <= 3) ? (h * 5000) : (15000 + (h - 3) * 4000);
            cout << "Tong phi: " << phi << " dong\n";
            break;
        }
        case 2:
            cout << "0-3 gio: 5000d/gio | Tu gio thu 4: 4000d/gio\n";
            break;
        case 0:
            cout << "Ket thuc\n";
            break;
        default:
            cout << "Lua chon khong hop le\n";
            break;
    }

    return 0;
}

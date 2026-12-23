#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int main()
{
    /*
    Input: 365 dong so buoc chan moi ngay doc tu tep Steps.txt (nam khong nhuan: thang 2 co 28 ngay)
    Output: So buoc chan trung binh thuc hien duoc cho moi thang (tu thang 1 den thang 12)
    Process:
    // B1: Khai bao doi tuong ifstream va cac bien soNgay, buoc, tongBuoc, trungBinh
    // B2: Mo tep Steps.txt va kiem tra loi mo tep
    // B3: In tieu de bang va dinh dang 2 chu so thap phan
    // B4: Dung vong lap for thang tu 1 den 12:
     xac dinh soNgay cua thang bang switch-case
     vong lap for ngay tu 1 den soNgay: doc so buoc va cong don vao tongBuoc
     tinh trungBinh = tongBuoc / soNgay va in ket qua thang do
    // B5: Dong tep
    */
    // B1: Khai bao bien
    ifstream inFile;
    int soNgay;
    double buoc, tongBuoc, trungBinh;

    // B2: Mo tep Steps.txt
    inFile.open("Steps.txt");
    if (!inFile)
    {
        cout << "Loi: Khong mo duoc tep Steps.txt!" << endl;
        return 1;
    }

    // B3: In tieu de bang
    cout << "Thang\tSo buoc trung binh/ngay" << endl;
    cout << "-------------------------------" << endl;
    cout << fixed << showpoint << setprecision(2);

    // B4: Duyet 12 thang va doc so buoc tuong ung
    // Vong ngoai: thang = 1 | Buoc nhay: +1 | Dieu kien: thang <= 12
    for (int thang = 1; thang <= 12; thang++)
    {
        switch (thang)
        {
        case 2:
            soNgay = 28;
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            soNgay = 30;
            break;
        default:
            soNgay = 31;
            break;
        }

        tongBuoc = 0.0;
        // Vong trong: ngay = 1 | Buoc nhay: +1 | Dieu kien: ngay <= soNgay
        for (int ngay = 1; ngay <= soNgay; ngay++)
        {
            if (!(inFile >> buoc))
            {
                cout << "Loi: Tep Steps.txt khong du 365 dong du lieu!" << endl;
                inFile.close();
                return 1;
            }
            tongBuoc = tongBuoc + buoc;
        }

        trungBinh = tongBuoc / soNgay;
        cout << setw(2) << thang << "\t" << setw(12) << trungBinh << endl;
    }

    // B5: Dong tep
    inFile.close();

    return 0;
}

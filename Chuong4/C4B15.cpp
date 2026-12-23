#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*
    Input: Ma so nhan vien (0 de ket thuc), tong luong, thue tieu bang, thue lien bang, thue thu nhap
    Output: Tong so tien luong, tong thue tieu bang, tong thue lien bang, tong thue thu nhap, thanh toan rong
    Process:
    // B1: Khai bao cac bien cho tung nhan vien va bien cong don tong
    // B2: Dung vong lap while doc maNV cho den khi maNV == 0
    // B3: Xac thuc khong co so am, tung loai thue <= tongLuong, va tong 3 loai thue <= tongLuong
     neu sai thi bao loi va yeu cau nhap lai du lieu nhan vien do
    // B4: Cong don vao cac bien tong
    // B5: Tinh thanhToanRong va in bao cao tong ket
    */
    // B1: Khai bao bien
    int maNV;
    double tongLuong, thueTB, thueLB, thueTN;
    double sumLuong = 0.0, sumThueTB = 0.0, sumThueLB = 0.0, sumThueTN = 0.0;
    double thanhToanRong;

    // B2: Nhap du lieu cho tung nhan vien den khi maNV == 0
    cout << "===== NHAP BAO CAO TIEN LUONG =====" << endl;
    cout << "Nhap ma so nhan vien (0 de ket thuc): ";
    cin >> maNV;

    while (maNV != 0)
    {
        if (maNV < 0)
        {
            cout << "Ma so nhan vien khong duoc am! Nhap lai: ";
            cin >> maNV;
            continue;
        }

        // B3: Nhap va xac thuc luong va cac khoan thue
        cout << "Nhap tong luong: $";
        cin >> tongLuong;
        while (tongLuong < 0)
        {
            cout << "Tong luong khong duoc am! Nhap lai: $";
            cin >> tongLuong;
        }

        cout << "Nhap thue tieu bang: $";
        cin >> thueTB;
        while (thueTB < 0 || thueTB > tongLuong)
        {
            cout << "Thue tieu bang phai tu 0 den tong luong! Nhap lai: $";
            cin >> thueTB;
        }

        cout << "Nhap thue lien bang: $";
        cin >> thueLB;
        while (thueLB < 0 || thueLB > tongLuong)
        {
            cout << "Thue lien bang phai tu 0 den tong luong! Nhap lai: $";
            cin >> thueLB;
        }

        cout << "Nhap thue thu nhap: $";
        cin >> thueTN;
        while (thueTN < 0 || thueTN > tongLuong)
        {
            cout << "Thue thu nhap phai tu 0 den tong luong! Nhap lai: $";
            cin >> thueTN;
        }

        if (thueTB + thueLB + thueTN > tongLuong)
        {
            cout << "Loi: Tong cac khoan thue lon hon tong luong! Vui long nhap lai nhan vien " << maNV << "." << endl;
            continue;
        }

        // B4: Cong don vao tong
        sumLuong = sumLuong + tongLuong;
        sumThueTB = sumThueTB + thueTB;
        sumThueLB = sumThueLB + thueLB;
        sumThueTN = sumThueTN + thueTN;

        cout << "\nNhap ma so nhan vien tiep theo (0 de ket thuc): ";
        cin >> maNV;
    }

    // B5: Tinh thanh toan rong va in bao cao
    thanhToanRong = sumLuong - (sumThueTB + sumThueLB + sumThueTN);
    cout << fixed << showpoint << setprecision(2);
    cout << "\n===== BAO CAO TIEN LUONG HANG TUAN =====" << endl;
    cout << "Tong tien luong: $" << sumLuong << endl;
    cout << "Tong thue tieu bang: $" << sumThueTB << endl;
    cout << "Tong thue lien bang: $" << sumThueLB << endl;
    cout << "Tong thue thu nhap: $" << sumThueTN << endl;
    cout << "Thanh toan rong: $" << thanhToanRong << endl;

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Tên, địa chỉ (quận, thành phố, ZIP code), số điện thoại, chuyên ngành
    - Output: Hiển thị 4 thông tin trên 4 dòng bằng duy nhất 1 câu lệnh cout
    - Process:
        B1: Khai báo các biến string: name, address, phone, major
        B2: Gán giá trị thông tin cá nhân cho các biến
        B3: Dùng 1 câu lệnh cout kết hợp ký tự xuống dòng \n để in ra màn hình
    */
    // B1: Khai báo biến
    string name, address, phone, major;
    // B2: Gán giá trị
    name = "Nguyen Van A";
    address = "Quan Ha Dong, Thanh pho Ha Noi, 100000";
    phone = "0912345678";
    major = "Cong nghe thong tin";
    // B3: In kết quả ra màn hình bằng 1 lệnh cout
    cout << "Ten: " << name << "\n"
         << "Dia chi: " << address << "\n"
         << "So dien thoai: " << phone << "\n"
         << "Chuyen nganh: " << major << endl;

    return 0;
}

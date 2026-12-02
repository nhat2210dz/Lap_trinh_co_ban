#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Dung tích bình xăng = 15 (gallon), quãng đường đi được = 375 (dặm)
    - Output: Số dặm đi được trên mỗi gallon (MPG)
    - Process:
        B1: Khai báo biến gallons, miles, mpg
        B2: Gán giá trị cho gallons và miles
        B3: Tính mpg = miles / gallons
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double gallons, miles, mpg;
    // B2: Gán giá trị
    gallons = 15.0;
    miles = 375.0;
    // B3: Tính số dặm trên mỗi gallon
    mpg = miles / gallons;
    // B4: In kết quả ra màn hình
    cout << "So dam tren moi gallon (MPG) la: " << mpg << endl;

    return 0;
}
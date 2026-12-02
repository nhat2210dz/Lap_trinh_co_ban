#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Các kiểu dữ liệu char, int, float, double
    - Output: Kích thước (số byte) của từng kiểu dữ liệu
    - Process:
        B1: Khai báo các biến lưu kích thước (sizeChar, sizeInt, sizeFloat, sizeDouble)
        B2: Dùng toán tử sizeof() để lấy kích thước và gán vào các biến
        B3: In kích thước của từng kiểu dữ liệu ra màn hình
    */
    // B1: Khai báo biến
    int sizeChar, sizeInt, sizeFloat, sizeDouble;
    // B2: Gán giá trị bằng toán tử sizeof
    sizeChar = sizeof(char);
    sizeInt = sizeof(int);
    sizeFloat = sizeof(float);
    sizeDouble = sizeof(double);
    // B3: In kết quả ra màn hình
    cout << "Kich thuoc kieu char: " << sizeChar << " byte" << endl;
    cout << "Kich thuoc kieu int: " << sizeInt << " byte" << endl;
    cout << "Kich thuoc kieu float: " << sizeFloat << " byte" << endl;
    cout << "Kich thuoc kieu double: " << sizeDouble << " byte" << endl;

    return 0;
}
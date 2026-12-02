#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Tốc độ dâng nước biển = 1.5 (mm/năm), các mốc thời gian: 5, 7, 10 năm
    - Output: Số mm nước biển tăng lên sau 5 năm, 7 năm, 10 năm
    - Process:
        B1: Khai báo biến riseRate, rise5, rise7, rise10
        B2: Gán giá trị cho riseRate = 1.5
        B3: Tính mức tăng sau 5, 7, 10 năm
        B4: In các kết quả ra màn hình
    */
    // B1: Khai báo biến
    double riseRate, rise5, rise7, rise10;
    // B2: Gán giá trị
    riseRate = 1.5;
    // B3: Tính toán
    rise5 = riseRate * 5;
    rise7 = riseRate * 7;
    rise10 = riseRate * 10;
    // B4: In kết quả ra màn hình
    cout << "Muc nuoc bien tang sau 5 nam: " << rise5 << " mm" << endl;
    cout << "Muc nuoc bien tang sau 7 nam: " << rise7 << " mm" << endl;
    cout << "Muc nuoc bien tang sau 10 nam: " << rise10 << " mm" << endl;

    return 0;
}
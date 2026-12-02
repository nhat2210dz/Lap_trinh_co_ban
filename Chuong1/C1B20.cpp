#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Độ phủ sơn = 340 (sq feet/gallon), chiều cao hàng rào = 6 (feet), chiều dài = 100 (feet), số lớp sơn = 2
    - Output: Số gallon sơn cần thiết để sơn 2 lớp cho hàng rào
    - Process:
        B1: Khai báo biến coverage, height, length, coats, totalArea, gallonsNeeded
        B2: Gán giá trị cho coverage, height, length, coats
        B3: Tính tổng diện tích cần sơn (totalArea = height * length * coats) và số gallon sơn (gallonsNeeded = totalArea / coverage)
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double coverage, height, length, coats, totalArea, gallonsNeeded;
    // B2: Gán giá trị
    coverage = 340.0;
    height = 6.0;
    length = 100.0;
    coats = 2.0;
    // B3: Tính toán
    totalArea = height * length * coats;
    gallonsNeeded = totalArea / coverage;
    // B4: In kết quả ra màn hình
    cout << "So gallon son can thiet la: " << gallonsNeeded << " gallon" << endl;

    return 0;
}
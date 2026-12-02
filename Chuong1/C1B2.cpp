#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Tổng doanh thu công ty = 8.6 (triệu đô), tỉ lệ sale East Coast = 0.58
    - Output: Doanh thu phòng sale East Coast tạo ra (triệu đô)
    - Process:
        B1: Khai báo biến totalSales, percent, eastCoastSales
        B2: Gán giá trị cho totalSales = 8.6 và percent = 0.58
        B3: Tính eastCoastSales = totalSales * percent
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double totalSales, percent, eastCoastSales;
    // B2: Gán giá trị
    totalSales = 8.6;
    percent = 0.58;
    // B3: Tính toán
    eastCoastSales = totalSales * percent;
    // B4: In kết quả ra màn hình
    cout << "Doanh thu phong sale la: " << eastCoastSales << " trieu do" << endl;

    return 0;
}
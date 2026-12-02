#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Chi phí sản xuất = 14.95 (đô la), tỉ lệ lợi nhuận = 0.35 (35%)
    - Output: Giá bán của bo mạch
    - Process:
        B1: Khai báo biến cost, profitRate, sellingPrice
        B2: Gán giá trị cho cost và profitRate
        B3: Tính giá bán: sellingPrice = cost + (cost * profitRate)
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double cost, profitRate, sellingPrice;
    // B2: Gán giá trị
    cost = 14.95;
    profitRate = 0.35;
    // B3: Tính giá bán
    sellingPrice = cost + (cost * profitRate);
    // B4: In kết quả ra màn hình
    cout << "Gia ban cua bo mach la: $" << sellingPrice << endl;

    return 0;
}
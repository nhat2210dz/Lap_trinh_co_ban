#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Tổng khách khảo sát = 16500, tỉ lệ mua nước tăng lực = 0.15 (15%), tỉ lệ thích vị cam = 0.58 (58%)
    - Output: Số khách mua nước tăng lực mỗi tuần, số khách thích vị cam
    - Process:
        B1: Khai báo biến totalSurveyed, energyDrinkRate, orangeFlavorRate, energyDrinkCustomers, orangeCustomers
        B2: Gán giá trị cho totalSurveyed, energyDrinkRate, orangeFlavorRate
        B3: Tính số lượng khách hàng tương ứng
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    int totalSurveyed;
    double energyDrinkRate, orangeFlavorRate, energyDrinkCustomers, orangeCustomers;
    // B2: Gán giá trị
    totalSurveyed = 16500;
    energyDrinkRate = 0.15;
    orangeFlavorRate = 0.58;
    // B3: Tính toán
    energyDrinkCustomers = totalSurveyed * energyDrinkRate;
    orangeCustomers = energyDrinkCustomers * orangeFlavorRate;
    // B4: In kết quả ra màn hình
    cout << "So khach hang mua nuoc tang luc moi tuan: " << energyDrinkCustomers << endl;
    cout << "So khach hang thich vi cam: " << orangeCustomers << endl;

    return 0;
}
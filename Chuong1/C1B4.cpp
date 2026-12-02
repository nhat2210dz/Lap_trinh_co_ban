#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Chi phí bữa ăn = 88.67, tỉ lệ thuế = 0.0675, tỉ lệ tip = 0.20
    - Output: Chi phí bữa ăn, số tiền thuế, số tiền tip, tổng hóa đơn
    - Process:
        B1: Khai báo biến mealCost, taxRate, tipRate, taxAmount, tipAmount, totalBill
        B2: Gán giá trị cho mealCost, taxRate, tipRate
        B3: Tính tiền thuế, tiền tip (sau thuế) và tổng hóa đơn
        B4: In các kết quả ra màn hình
    */
    // B1: Khai báo biến
    double mealCost, taxRate, tipRate, taxAmount, tipAmount, totalBill;
    // B2: Gán giá trị
    mealCost = 88.67;
    taxRate = 0.0675;
    tipRate = 0.20;
    // B3: Tính toán
    taxAmount = mealCost * taxRate;
    tipAmount = (mealCost + taxAmount) * tipRate;
    totalBill = mealCost + taxAmount + tipAmount;
    // B4: In kết quả ra màn hình
    cout << "Chi phi bua an: $" << mealCost << endl;
    cout << "So tien thue: $" << taxAmount << endl;
    cout << "So tien tip: $" << tipAmount << endl;
    cout << "Tong hoa don: $" << totalBill << endl;

    return 0;
}
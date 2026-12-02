#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Giá trị giỏ hàng = 95 (đô), thuế tiểu bang = 0.04 (4%), thuế quận = 0.02 (2%)
    - Output: Tổng thuế bán hàng phải trả
    - Process:
        B1: Khai báo biến purchase, stateTaxRate, countyTaxRate, totalTax
        B2: Gán giá trị cho purchase, stateTaxRate, countyTaxRate
        B3: Tính tổng thuế: totalTax = purchase * (stateTaxRate + countyTaxRate)
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double purchase, stateTaxRate, countyTaxRate, totalTax;
    // B2: Gán giá trị
    purchase = 95.0;
    stateTaxRate = 0.04;
    countyTaxRate = 0.02;
    // B3: Tính tổng thuế
    totalTax = purchase * (stateTaxRate + countyTaxRate);
    // B4: In kết quả ra màn hình
    cout << "Tong thue ban hang la: $" << totalTax << endl;

    return 0;
}
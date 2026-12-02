#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Lương mỗi kỳ (payAmount) = 2200.0, số kỳ lương/năm (payPeriods) = 26
    - Output: Tổng thanh toán hàng năm (annualPay)
    - Process:
        B1: Khai báo biến payAmount, payPeriods, annualPay
        B2: Gán giá trị cho payAmount và payPeriods
        B3: Tính annualPay = payAmount * payPeriods
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double payAmount, annualPay;
    int payPeriods;
    // B2: Gán giá trị
    payAmount = 2200.0;
    payPeriods = 26;
    // B3: Tính tổng thanh toán hàng năm
    annualPay = payAmount * payPeriods;
    // B4: In kết quả ra màn hình
    cout << "Tong thanh toan hang nam la: $" << annualPay << endl;

    return 0;
}
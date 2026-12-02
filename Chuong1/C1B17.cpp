#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Số cổ phiếu = 750, giá mỗi cổ phiếu = 35.00, tỉ lệ hoa hồng = 0.02 (2%)
    - Output: Tiền mua cổ phiếu, tiền hoa hồng, tổng số tiền thanh toán
    - Process:
        B1: Khai báo biến shares, pricePerShare, commissionRate, stockCost, commission, totalPaid
        B2: Gán giá trị cho shares, pricePerShare, commissionRate
        B3: Tính stockCost, commission, totalPaid
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    int shares;
    double pricePerShare, commissionRate, stockCost, commission, totalPaid;
    // B2: Gán giá trị
    shares = 750;
    pricePerShare = 35.00;
    commissionRate = 0.02;
    // B3: Tính toán
    stockCost = shares * pricePerShare;
    commission = stockCost * commissionRate;
    totalPaid = stockCost + commission;
    // B4: In kết quả ra màn hình
    cout << "Tien thanh toan cho co phieu: $" << stockCost << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong so tien da thanh toan: $" << totalPaid << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Giá 5 món đồ (15.59, 24.59, 6.59, 12.59, 3.59), thuế suất = 0.07 (7%)
    - Output: Giá từng món, tổng tạm tính, tiền thuế, tổng phải trả
    - Process:
        B1: Khai báo biến item1..item5, taxRate, subtotal, tax, total
        B2: Gán giá trị cho 5 món đồ và thuế suất
        B3: Tính subtotal, tax, total
        B4: In giá từng món và các kết quả tính toán ra màn hình
    */
    // B1: Khai báo biến
    double item1, item2, item3, item4, item5, taxRate, subtotal, tax, total;
    // B2: Gán giá trị
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;
    taxRate = 0.07;
    // B3: Tính toán
    subtotal = item1 + item2 + item3 + item4 + item5;
    tax = subtotal * taxRate;
    total = subtotal + tax;
    // B4: In kết quả ra màn hình
    cout << "Mon 1: $" << item1 << endl;
    cout << "Mon 2: $" << item2 << endl;
    cout << "Mon 3: $" << item3 << endl;
    cout << "Mon 4: $" << item4 << endl;
    cout << "Mon 5: $" << item5 << endl;
    cout << "Tong tam tinh: $" << subtotal << endl;
    cout << "Tien thue: $" << tax << endl;
    cout << "Tong phai tra: $" << total << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: 5 giá trị: 28, 32, 37, 24, 33
    - Output: Tổng (sum) và giá trị trung bình (average) của 5 số
    - Process:
        B1: Khai báo biến v1, v2, v3, v4, v5, sum, average (kiểu double)
        B2: Gán giá trị cho 5 biến v1..v5
        B3: Tính tổng gán vào sum, sau đó tính trung bình sum / 5 gán vào average
        B4: In giá trị trung bình ra màn hình
    */
    // B1: Khai báo biến
    double v1, v2, v3, v4, v5, sum, average;
    // B2: Gán giá trị
    v1 = 28;
    v2 = 32;
    v3 = 37;
    v4 = 24;
    v5 = 33;
    // B3: Tính tổng và trung bình
    sum = v1 + v2 + v3 + v4 + v5;
    average = sum / 5;
    // B4: In kết quả ra màn hình
    cout << "Gia tri trung binh la: " << average << endl;

    return 0;
}
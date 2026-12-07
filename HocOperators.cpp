#include <iostream>
using namespace std;
int main()
 {
    //Viết chương nhập vào lần lượt số tiền
    //mà Giang kiếm được trong 2 ngày. Tính
    //số tiền trung bình mà Giang kiếm được
    //mỗi ngày.
    //=============PHÂN TÍCH VẤN ĐỀ================
    // -Input: Số tiền ngày 1, số tiền ngày 2
    // -Output: Số tiền trung bình kiếm được mỗi ngày
    // -Process:
    // B1: Khai báo biến: m1, m2, tb
    int m1, m2;
    double tb;
    // B2: Nhập dữ liệu m1, m2
    cout<<1<<" Nhập số tiền ngày 1: ";
    cin>>m1;
    cout<<2<<" Nhập số tiền ngày 2: ";  
    cin>>m2;
    // B3: Tính tb 
    tb = (double)(m1 + m2) / 2;
    // B4: In kết quả
    cout<<"TB: "<<tb;
    return 0;

}
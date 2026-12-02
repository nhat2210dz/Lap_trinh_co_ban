//Comment trên 1 dòng 
/*
Comment trên nhiều dòng 
*/
//Sử dụng thư viện: #include<tên>
#include <iostream>
using namespace std;
int main()
{
    //1. Nhập/Xuất dữ liệu
    //Cú pháp nhập: cin>>biến;
    //Cú pháp xuất: cout<<"chuỗi"<<biến;
    //2. Biến (variable): Sử  dụng để lưu trữ các giá trị
    //Hỗ trợ tính toán trong chương trình
    //Cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
    //Quy tắc đặt tên biến:
    //  + Không sử dụng ký tự đặc biệt
    //  + Số không được đặt đầu
    //  + Phân biệt chữ hoa và chữ thường
    //  + Tên biến là UNIQUE (không trùng nhau)
    int number = 10;//Interger - số nguyên
    float PI = 3.14;//Float - số thực
    bool isStudent = true;//Boolean - Luận lý
    char bloodType = 'A';//Character - ký tự
    //cout<<"Nhóm máu: "<<bloodType;
    //3. Toán tử số học (Math Operators)
    int a = 5, b = 3;
    cout<<"a + b = "<<a+b<<endl;
    cout<<"\na - b = "<<a-b<<endl;
    cout<<"\na * b = "<<a*b<<endl;
    cout<<"\na / b = "<<a/b<<endl;
    cout<<"\na \% b = "<<a%b;//Chia lấy phần dư

    

    return 0;
}

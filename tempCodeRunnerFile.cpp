/*
String - kiểu chuỗi: Mảng lưu trữ
nhiều ký tự (char). Giá trị của
kiểu chuỗi phải đặt trong cặp dấu "".
Ví dụ: "CNTT 20-04"; "HTML"
*/
//Muốn sử dụng kiểu string, phải 
//sử dụng thư viện string
#include <iostream>
#include <string>
using namespace std;
int main(){
    //Khai báo biến kiểu có kiểu gán giá trị string
    string s1 = "Xin chao";
    string s2("C++");
    string s3 = {'H','T','M','L'};
    //Phép nối chuỗi
    string s4 = s1 + " " + s2;
    cout<<s4;
    return 0;
}
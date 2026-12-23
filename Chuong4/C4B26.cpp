#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    /*
    Input: Ten nguoi dung (name) va cau mo ta ban than (description)
    Output: Tao tep HTML trang_web_ca_nhan.html chua thong tin vua nhap theo mau
    Process:
    // B1: Khai bao bien string name, description va doi tuong ofstream outFile
    // B2: Nhap ten va cau mo ta bang getline
    // B3: Mo tep trang_web_ca_nhan.html va kiem tra loi mo tep
    // B4: Ghi noi dung HTML theo dung dinh dang vao tep
    // B5: Dong tep va thong bao hoan thanh
    */
    // B1: Khai bao bien
    string name, description;
    ofstream outFile;

    // B2: Nhap thong tin nguoi dung
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Describe yourself: ";
    getline(cin, description);

    // B3: Mo tep HTML de ghi
    outFile.open("trang_web_ca_nhan.html");
    if (!outFile)
    {
        cout << "Loi: Khong tao duoc tep trang_web_ca_nhan.html!" << endl;
        return 1;
    }

    // B4: Ghi noi dung HTML
    outFile << "<html>" << endl;
    outFile << "<head>" << endl;
    outFile << "</head>" << endl;
    outFile << "<body>" << endl;
    outFile << "    <center>" << endl;
    outFile << "        <h1>" << name << "</h1>" << endl;
    outFile << "    </center>" << endl;
    outFile << "    <hr />" << endl;
    outFile << "    " << description << endl;
    outFile << "    <hr />" << endl;
    outFile << "</body>" << endl;
    outFile << "</html>" << endl;

    // B5: Dong tep va thong bao
    outFile.close();
    cout << "Da tao thanh cong tep trang_web_ca_nhan.html!" << endl;

    return 0;
}

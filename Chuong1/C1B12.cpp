#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: 1 mẫu đất = 43560 feet vuông, diện tích khu đất = 391876 feet vuông
    - Output: Số mẫu đất của khu đất
    - Process:
        B1: Khai báo biến sqFeetPerAcre, landSqFeet, acres
        B2: Gán giá trị cho sqFeetPerAcre và landSqFeet
        B3: Tính số mẫu đất: acres = landSqFeet / sqFeetPerAcre
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double sqFeetPerAcre, landSqFeet, acres;
    // B2: Gán giá trị
    sqFeetPerAcre = 43560.0;
    landSqFeet = 391876.0;
    // B3: Tính số mẫu đất
    acres = landSqFeet / sqFeetPerAcre;
    // B4: In kết quả ra màn hình
    cout << "So mau dat la: " << acres << " mau" << endl;

    return 0;
}
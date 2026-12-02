#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Dung tích bình xăng = 20 (gallon), mức tiêu thụ trong thành phố = 23.5 MPG, cao tốc = 28.9 MPG
    - Output: Quãng đường đi được trong thành phố và trên đường cao tốc
    - Process:
        B1: Khai báo biến tankGallons, townMPG, highwayMPG, townDistance, highwayDistance
        B2: Gán giá trị cho tankGallons, townMPG, highwayMPG
        B3: Tính quãng đường = số gallon * số dặm/gallon
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double tankGallons, townMPG, highwayMPG, townDistance, highwayDistance;
    // B2: Gán giá trị
    tankGallons = 20.0;
    townMPG = 23.5;
    highwayMPG = 28.9;
    // B3: Tính toán quãng đường
    townDistance = tankGallons * townMPG;
    highwayDistance = tankGallons * highwayMPG;
    // B4: In kết quả ra màn hình
    cout << "Quang duong di trong thanh pho: " << townDistance << " dam" << endl;
    cout << "Quang duong di tren cao toc: " << highwayDistance << " dam" << endl;

    return 0;
}
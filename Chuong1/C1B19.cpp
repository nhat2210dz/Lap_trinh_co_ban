#include <iostream>
using namespace std;

int main()
{
    /*
    Phân tích bài toán:
    - Input: Nhiệt độ tháng 7 tại New York (85), Denver (88), Phoenix (106), mức tăng = 0.02 (2%)
    - Output: Nhiệt độ trung bình mới của 3 thành phố sau khi tăng 2%
    - Process:
        B1: Khai báo biến nyTemp, denverTemp, phoenixTemp, increaseRate, newNy, newDenver, newPhoenix
        B2: Gán giá trị nhiệt độ ban đầu và tỉ lệ tăng
        B3: Tính nhiệt độ mới = nhiệt độ cũ * (1 + increaseRate)
        B4: In kết quả ra màn hình
    */
    // B1: Khai báo biến
    double nyTemp, denverTemp, phoenixTemp, increaseRate, newNy, newDenver, newPhoenix;
    // B2: Gán giá trị
    nyTemp = 85.0;
    denverTemp = 88.0;
    phoenixTemp = 106.0;
    increaseRate = 0.02;
    // B3: Tính nhiệt độ mới
    newNy = nyTemp * (1 + increaseRate);
    newDenver = denverTemp * (1 + increaseRate);
    newPhoenix = phoenixTemp * (1 + increaseRate);
    // B4: In kết quả ra màn hình
    cout << "Nhiet do moi tai New York City: " << newNy << " do F" << endl;
    cout << "Nhiet do moi tai Denver: " << newDenver << " do F" << endl;
    cout << "Nhiet do moi tai Phoenix: " << newPhoenix << " do F" << endl;

    return 0;
}
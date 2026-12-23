#include <iostream>
using namespace std;
int main(){
    /*
      Vòng lặp trong lập trình để thực hiện các câu lệnh
      lặp đi lặp lại theo điều kiện. Có 3 loại vòng lặp:
      //1. for: Biết trước số lần lặp
      //2. while: Lặp theo điều kiện
      //3. do while: Thực hiện 1 lần sau đó mới kiểm tra điều kiện lặp
    */

    //1. for: Biết trước số lần lặp
    // int sum = 0;
    // for(int i=1;i<=5;i++){
    //     sum = sum + i;
    // }
    // cout<<"Sum: "<<sum<<endl;

    //2. while: Lặp theo điều kiện
    // int sum = 0, i = 1;
    //     while(i <= 5){
    //         sum = sum + i; i++;
    //     }
    //     cout<<"Sum: "<<sum<<endl;

    //3. do-while: Giống while nhưng luôn luôn chạy khối lệnh 1 lần sau đó mới check điều kiện
    // int sum = 0, i = 1;
    // do{
    //     sum = sum + i; i++;
    // }while(i <= 5);
    // cout<<"Sum: "<<sum<<endl;

    //4. Vòng lặp vô hạn
    // for(;true;){
    //     cout<<"Vong lap vo han voi for!"<<endl;
    // }
    // while(true){
    //     cout<<"Vong lap vo han voi while!"<<endl;
    // }

    //Bài tập: In ra màn hình "5 điều bác hồ dạy" 3000 lần
//     for (int i = 0; i <= 30; i++){
//     cout<<"=======Lan "<< i <<"======\n";
//     cout<<"Đieu 1.Yeu to quoc yeu dong bao"<<endl;
//     cout<<"Đieu 2.Hoc tap tot lao dong tot"<<endl;  
//     cout<<"Đieu 3.Doan ket tot ky luat tot"<<endl;
//     cout<<"Đieu 4.Giu gin ve sinh that tot"<<endl;
//     cout<<"Đieu 5.Khiem ton that tha dung cam"<<endl;
// }

//5. Từ khóa sử dụng trong vòng lặp

//5.1. break: Thoát khỏi vòng lặp
// for(int i = 1; i <= 5 ;i++){
//     if(i == 3)
//     break;
//     cout<<i<<" "<<endl;
// }

//5.2. continue: Bỏ qua và tiếp tục lặp
// for(int i = 1; i <= 5 ;i++){
//     if(i == 3)
//     continue;
//     cout<<i<<" "<<endl;
// }

//6. Vòng lặp lồng nhau
// for (int i = 0; i < 5; i++)
// {
//     for (int i =0; i < 5; i++)
//     {
//         cout<<"X";
//     }
//     cout<<"\n";
// }

//Ví Dụ 4: Bài 4 chương 4
// Ban đầu: 5
// Bước nhảy: +5
//Điều kiện: <= 30
for (int i = 5; i <= 30; i = i +5){
    cout<<i<<"phut: "<<i *3.6<<"calo"<<endl;
}


    return 0;
}
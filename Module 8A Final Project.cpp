#include <iostream>
#include <string>
#include <array>
#include <windows.h>
using namespace std;




int main() {
    string data[7][90];
     for(int y=0;y<7;y++){
        for(int x=0;x<90;x++){
            data[y][x] = u8"\u2588";
        }
    }



    data[2][23] = u8"\u2591";
    data[1][2] = u8"\u2591";
    data[5][31] = u8"\u2591";
    data[6][30] = u8"\u2591";
    data[3][44] = u8"\u2591";
    data[0][60] = u8"\u2591";
    data[5][80] = u8"\u2591";
    data[3][8] = u8"\u2591";
    data[4][2] = u8"\u2591";
    data[3][54] = u8"\u2591";
    data[1][67] = u8"\u2591";
    data[5][62] = u8"\u2591";
    data[4][63] = u8"\u2591";
    data[0][87] = u8"\u2591";
    data[2][2] = u8"\u2591";
    data[4][16] = u8"\u2591";
    data[4][36] = u8"\u2591";
    data[6][18] = u8"\u2591";
    data[0][30] = u8"\u2591";
    data[6][75] = u8"\u2591";
    data[2][54] = u8"\u2591";
    data[3][22] = u8"\u2591";
    data[6][67] = u8"\u2591";
    data[4][79] = u8"\u2591";
    data[2][37] = u8"\u2591";
    data[2][79] = u8"\u2591";
    data[2][67] = u8"\u2591";
    data[1][89] = u8"\u2591";
    data[0][46] = u8"\u2591";
    data[5][73] = u8"\u2591";
    data[1][47] = u8"\u2591";
    data[0][38] = u8"\u2591";
    data[4][54] = u8"\u2591";
    data[1][31] = u8"\u2591";
    data[0][67] = u8"\u2591";
    data[2][44] = u8"\u2591";
    data[0][75] = u8"\u2591";
    data[0][18] = u8"\u2591";
    data[3][89] = u8"\u2591";
    data[4][49] = u8"\u2591";
    data[3][63] = u8"\u2591";
    data[1][73] = u8"\u2591";
    data[5][2] = u8"\u2591";
    data[5][16] = u8"\u2591";
    data[4][67] = u8"\u2591";
    data[0][10] = u8"\u2591";
    data[1][39] = u8"\u2591";
    data[6][50] = u8"\u2591";
    data[5][67] = u8"\u2591";
    data[4][23] = u8"\u2591";
    data[1][24] = u8"\u2591";
    data[4][44] = u8"\u2591";
    data[6][87] = u8"\u2591";
    data[5][24] = u8"\u2591";
    data[5][89] = u8"\u2591";
    data[5][43] = u8"\u2591";
    data[6][10] = u8"\u2591";
    data[3][37] = u8"\u2591";
    data[2][89] = u8"\u2591";
    data[3][48] = u8"\u2591";
    data[6][35] = u8"\u2591";
    data[3][79] = u8"\u2591";
    data[5][49] = u8"\u2591";
    data[1][54] = u8"\u2591";
    data[5][36] = u8"\u2591";
    data[4][89] = u8"\u2591";
    data[3][16] = u8"\u2591";
    data[5][54] = u8"\u2591";
    data[2][40] = u8"\u2591";
    data[2][47] = u8"\u2591";
    data[3][69] = u8"\u2591";
    data[1][62] = u8"\u2591";
    data[2][63] = u8"\u2591";
    data[3][41] = u8"\u2591";
    data[4][71] = u8"\u2591";
    data[2][16] = u8"\u2591";
    data[6][60] = u8"\u2591";
    data[1][80] = u8"\u2591";
    data[1][16] = u8"\u2591";
    data[2][71] = u8"\u2591";


    SetConsoleOutputCP(CP_UTF8);
    for(int y=0;y<7;y++){
        for(int x=0;x<90;x++){
            cout<<data[y][x];
        }
        cout<<endl;
    }


}
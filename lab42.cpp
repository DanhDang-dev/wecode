#include <iostream>
using namespace std;

const long long MAX = 100000;

int main()
{
    long long H; //số máu ban đầu của mục tiêu
    long long D; //dame cơ bản của mỗi đòn đánh
    long long T; //khoảng thời gian giữa hai đòn bình thường
    long long K; //ngưỡng thời gian để gây sát thương đầy đủ
    long long M; //số đòn đánh liên tiếp trước khi Viper phải nghỉ
    long long R; //thời gian nghỉ sau mỗi M đòn đánh
    
    cin >> H;
    cin >> D;
    cin >> T;
    cin >> K;
    cin >> M;
    cin >> R;

    long long gap = T + R; 

    long long time[MAX]; 
    time[0] = 0;
    time[1] = 0;

    long long i = 1; //số đòn đánh

    for(i; i < MAX - 1; i++){
        int dame = D;

        if(time[i] - time[i - 1] > K){
            dame = dame/2;
        }

        H -= dame;

        if(H <= 0){
            cout << time[i];
            break;
        }

        if(i % M == 0){
            time[i + 1] = time[i] + gap;
        }
        else{
            time[i + 1] = time[i] + T;
        }
    }

    return 0;
}
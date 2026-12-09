#include <iostream>
#include <algorithm>

void slice(int D[], int N);

using namespace std;

int main()
{
    int N; //số thao tác
    cin >> N;

    int D[N]; //góc cắt

    for(int i = 0; i < N; i++){
        cin >> D[i];
    }
    
    for(int i = 0; i < N; i++){
        cout << D[i] << " ";
    }

    cout << '\n';

    slice(D, N);
    
    return 0;
}

void slice(int D[], int N){

    int current_angle = 0;

    int E[N + 2];

    E[0] = 0;

    for(int i = 0; i < N; i++){
        current_angle = current_angle + D[i];

        if(current_angle >= 360){
            current_angle = current_angle % 360;
        }

        E[i + 1] = current_angle;
    }

    E[N + 1] = 360;

    sort(E, E + (N + 2));

    for(int i = 0; i < N + 2; i++){
        cout << E[i] << " ";
    }

    cout << '\n';

    int F[N + 2];

    for(int i = 1; i <= N + 1; i++){
        if(i == 1){
            F[i] = E[i]; 
        }
        else{
            F[i] = E[i] - E[i - 1];
        }
    }

    sort(F + 1, F + (N + 2));

    for(int i = 1; i <= N + 1; i++){
        cout << F[i] << " ";
    }

    cout << '\n';

    cout << F[N + 1];

}
#include <iostream>
#include <algorithm>
using namespace std;

void check(int a[], int b[], int N, int M);

int main()
{
    int N;
    int M;
    cin >> N >> M; //số lượng cổ đông và nhà đầu tư

    int a[N];

    for(int i = 0; i < N; i = i + 1){
        cin >> a[i];
    }

    sort(a, a + N);

    cout << '\n';

    int b[M];

    for(int i = 0; i < M; i = i + 1){
        cin >> b[i];
    }

    cout << '\n';

    for(int i = 0; i < N; i = i + 1){
        cout << a[i] << " ";
    }

    cout << '\n';

    for(int i = 0; i < M; i = i + 1){
        cout << b[i] << " ";
    }

    check(a, b, N, M);

    return 0;
}

void check(int a[], int b[], int N, int M){
    for(int i = 0; i < N; i = i + 1){
        int X = a[i];

        int songuoiban = 0;
        for(int k = 0; k < N; k = k + 1){
            if(a[k] <= X){
                songuoiban++;
            }
        }
        
        int songuoimua = 0;
        for(int k = 0; k < M; k = k + 1){
            if(b[k] >= X){
                songuoimua++;
            }
        }

        if(songuoiban == songuoimua){
            cout << X;
            return;
        }
    }
    
    

}

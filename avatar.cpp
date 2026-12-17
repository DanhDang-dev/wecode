#include <iostream>
using namespace std;

int main()
{
    long long n, m;
    cin >> n >> m;

    long long arr[n][m];

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }


    for(int i = n - 1; i >= 0; i--){
        for(int j = 0; j < m; j++){

            int k = i;

            while(arr[k + 1][j] == 0 && arr[k][j] == 1){
                arr[k + 1][j] = 1;
                arr[k][j] = 0;
                k++;
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << arr[i][j] << ' ';
        }
        cout << '\n';
    }


    return 0;
}
// DƯƠNG -> Ý -> HÀ 

#include <iostream>
using namespace std;

const int MAX = 200001;

int main()
{
    long long N; //số lượng món quà >=3
    cin >> N;

    int a[N];

    for(int i = 0; i < N; i++){
        cin >> a[i];
    }

    long long count = 0;

    for(int i = 1; i <= N - 2; i++){
        for(int j = i + 1; j <= N - 1; j++){
            for(int k = j + 1; k <= N; k++){
                if(a[i] != a[j] &&
                   a[j] != a[k] &&
                   a[i] != a[k]){
                    count++;
                   }
            }
        }
    }

    cout << count;

    return 0;
}
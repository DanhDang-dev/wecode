#include <iostream>
using namespace std;

int main()
{
    long long n, k;
    cin >> n >> k; //số chiến binh >> ngưỡng sức mạnh

    int a[n];

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int cnt = 0;
    for(int i = 0; i < n; i++){
        if(a[i] < k){
            cnt++;
        }
    }

    int u = 0;
    for(int i = 0; i < cnt; i++){
        if(a[i] >= k){
            u++;
        }
    }

    cout << u;

    return 0;
}